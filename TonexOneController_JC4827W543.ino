// TonexOneController_JC4827W543.ino

#include <Arduino.h>
#include <BluetoothSerial.h>
#include <TFT_eSPI.h>
#include <TouchScreen.h>

// Screen settings
#define TFT_CS 15 // Chip select pin for TFT
#define TFT_DC 2  // Data/Command pin for TFT
#define TFT_RST 4 // Reset pin for TFT

// Bluetooth settings
BluetoothSerial SerialBT;

// Button parameters
#define TS_MINX 150
#define TS_MINY 120
#define TS_MAXX 900
#define TS_MAXY 920

TouchScreen ts = TouchScreen(4, 5, 6, 7, 300);

void setup() {
  Serial.begin(115200);
  SerialBT.begin("Tonex One Controller");  // Name of the Bluetooth device
  
  Serial.println("Initializing Display...");
  TFT_eSPI tft = TFT_eSPI();
  tft.init();
  tft.setRotation(1);
  tft.fillScreen(TFT_BLACK);
  
  // Setup UI
  drawUI();
}

void drawUI() {
  // Draw buttons and UI here
  tft.setTextColor(TFT_WHITE);
  tft.setTextSize(2);
  tft.setCursor(20, 20);
  tft.println("Tonex One Controller");
}

void loop() {
  // Check for touch input
  TSPoint p = ts.getPoint();
  if (p.z > 10) { // Simple touch check
    handleTouch(p.x, p.y);
  }
}

void handleTouch(int x, int y) {
  // Handle touch input based on coordinates
  Serial.println("Touch detected at: " + String(x) + ", " + String(y));
  // Add your button handling logic here
}