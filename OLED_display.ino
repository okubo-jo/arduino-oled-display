#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// 画面サイズ
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

// OLEDオブジェクト
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, -1);

void setup() {
  // OLED初期化
  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while(true); // 初期化失敗時は停止
  }

  display.clearDisplay();

  // テキスト設定
  display.setTextSize(1);      // 文字サイズを決める
  display.setTextColor(WHITE); // 色を指定する
  display.setCursor(34, 24);     // 表示位置を決める

  // 表示内容
  display.println("Hello World!");

  display.display(); // 画面に反映
}

void loop() {
  // 何もしない（表示は固定）
}