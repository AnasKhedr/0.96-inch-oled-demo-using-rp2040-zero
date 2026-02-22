#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <SPI.h>
#include <cstdint>

// --- Screen Settings ---
static constexpr std::uint8_t kScreenWidth = 128;
static constexpr std::uint8_t kScreenHeight = 64;

// --- RP2040-Zero Pin Mapping ---
static constexpr std::int8_t kOledSck = 2; // Clock
static constexpr std::int8_t kOledMosi = 3; // Data
static constexpr std::int8_t kOledCs = 1; // Chip Select
static constexpr std::int8_t kOledReset = 4; // Reset
static constexpr std::int8_t kOledDc = 5; // Data/Command

// Initialize Display
Adafruit_SSD1306 display(kScreenWidth, kScreenHeight, &SPI, kOledDc, kOledReset, kOledCs);

void setup()
{
    Serial.begin(115200);

    // Explicitly set pins (Works with Earle Philhower core)
    SPI.setSCK(kOledSck);
    SPI.setTX(kOledMosi);

    // Initialize display
    if (!display.begin(SSD1306_SWITCHCAPVCC))
    {
        Serial.println(F("OLED initialization failed!"));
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
    // Keep it alive
}