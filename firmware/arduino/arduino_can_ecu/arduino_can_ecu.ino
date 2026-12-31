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

  if (CAN0.setMode(MCP_NORMAL) != CAN_OK){
    Serial.println("Normal mode configuration failed");
    while(1);
  }

  Serial.println("MCP2515 receiver ready");
}

void loop() {

  unsigned long rxId;
  byte len;
  byte rxData[8];

  if (CAN0.checkReceive() == CAN_MSGAVAIL){

    if (CAN0.readMsgBuf(&rxId, &len, rxData) == CAN_OK){

      Serial.print("ID: 0x");
      Serial.print(rxId, HEX);

      Serial.print(" | DLC: ");
      Serial.print(len);

      Serial.print(" | Data: ");

      for (byte i = 0; i < len; i++){
        if (rxData[i] < 0x10){
          Serial.print("0");
        }

        Serial.print(rxData[i], HEX);
        Serial.print(" ");
      }

      Serial.println();
    }
    else {
      Serial.println("Reception failed");
    }
  }
}