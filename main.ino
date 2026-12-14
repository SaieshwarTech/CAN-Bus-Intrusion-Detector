#include <SPI.h>
#include <mcp_can.h>

#define CAN_CS 5
#define BUZZER_PIN 15
MCP_CAN CAN(CAN_CS);

unsigned long lastFrameTime = 0;
int frameCount = 0;

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  if (CAN.begin(MCP_ANY, CAN_500KBPS, MCP_8MHZ) == CAN_OK) {
    Serial.println("CAN IDS Initialized");
    CAN.setMode(MCP_NORMAL);
  } else {
    Serial.println("CAN Init Failed");
    while (1);
  }
}

void loop() {
  long unsigned int rxId;
  unsigned char len = 0;
  unsigned char rxBuf[8];

  if (CAN.checkReceive() == CAN_MSGAVAIL) {
    CAN.readMsgBuf(&rxId, &len, rxBuf);
    frameCount++;
    if (rxId == 0x7DF || rxId > 0x7FF) {
      Serial.print("[ALERT] Suspicious CAN ID: 0x");
      Serial.println(rxId, HEX);
      tone(BUZZER_PIN, 2000, 200);
    }
  }
  if (millis() - lastFrameTime > 1000) {
    if (frameCount > 500) {
      Serial.println("[ALERT] Possible CAN Bus Flood Detected!");
    }
    frameCount = 0;
    lastFrameTime = millis();
  }
}
