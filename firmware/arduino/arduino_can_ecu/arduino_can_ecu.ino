#include <SPI.h>
#include <mcp_can.h>

MCP_CAN CAN0(10); //chip select pin

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  if (CAN0.begin(MCP_ANY, CAN_500KBPS, MCP_8MHZ)!= CAN_OK){
    Serial.println("MCP2515 initialization failed");
    while(1);
  }

  if (CAN0.setMode(MCP_LOOPBACK) != CAN_OK){
    Serial.println("Loopback configuration failed");
    while(1);
  }

  Serial.println("MCP2515 initialized successfully");
}

void loop() {
  // put your main code here, to run repeatedly:
  byte txData[4] = {0xDE, 0xAD, 0xBE, 0xEF};

  if (CAN0.sendMsgBuf(0x123, 0, 4, txData) != CAN_OK){
    Serial.println("Transmission failed");
    delay(1000);
    return;
  }

  unsigned long rxId;
  byte len;
  byte rxData[8];

  unsigned long start = millis();

  while(CAN0.checkReceive() != CAN_MSGAVAIL){
    if (millis() - start >= 100){
      Serial.println("Reception timeout");
      delay(1000);
      return;
    }
  }
  if (CAN0.readMsgBuf(&rxId, &len, rxData) == CAN_OK){
    Serial.print("ID: 0x");
    Serial.print(rxId, HEX);
    Serial.print(" | DLC: ");
    Serial.print(len);
    Serial.print(" | Data: ");

    for (byte i = 0; i < len; i++){
      Serial.print(rxData[i], HEX);
      Serial.print(" ");
    }
    Serial.println();
  }
  else {
    Serial.println("Reception failed");
  }
  delay(1000);
}
