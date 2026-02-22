#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <SPI.h>

// --- Screen Settings ---
static constexpr uint8_t SCREEN_WIDTH = 128;
static constexpr uint8_t SCREEN_HEIGHT = 64;

// --- RP2040-Zero Pin Mapping ---
static constexpr int8_t OLED_MISO = 0; // Required by Mbed, but unused by OLED
static constexpr int8_t OLED_MOSI = 3; // Data (D1)
static constexpr int8_t OLED_SCK = 2; // Clock (D0)
static constexpr int8_t OLED_CS = 1; // Chip Select
static constexpr int8_t OLED_RESET = 4; // Reset
static constexpr int8_t OLED_DC = 5; // Data/Command

// --- Create Custom Mbed SPI Object ---
// Order: MISO, MOSI, SCK
arduino::MbedSPI customSPI(OLED_MISO, OLED_MOSI, OLED_SCK);

// Pass our customSPI object to the display
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &customSPI, OLED_DC, OLED_RESET, OLED_CS);

void setup()
{
    Serial.begin(115200);

    // Mbed core doesn't need SPI.setSCK, it uses the pins defined in 'customSPI'

    // Initialize display
    if (!display.begin(SSD1306_SWITCHCAPVCC))
    {
        Serial.println(F("OLED failed! Check if pins GP2/GP3 are correct."));
        for (;;)
            ;
    }

    display.clearDisplay();
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);

    display.setCursor(0, 0);
    display.println("Thanks for choosing GeeksCorner");
    display.println("please feel free to contact us on:");
    display.println("+201100045221");
    display.println("Happy Coding :)");
    display.display();
}

void loop()
{
    // Heartbeat to prove it's alive
    static uint32_t lastMillis = 0;
    if (millis() - lastMillis > 1000)
    {
        lastMillis = millis();
        Serial.println("Running on Mbed...");
    }
}