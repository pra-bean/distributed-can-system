# Arduino MCP2515 CAN Internal Loopback Test

- Date: December 31, 2026
- Hardware: Arduino Uno
- CAN Controller: MCP2515
- CAN Transceiver: TJA1050 (not exercised in loopback)
- Interface: SPI
- Driver: MCP_CAN library by Cory J. Fowler
- Oscillator: 8 MHz
- Mode: Internal loopback
- Configured bitrate: 500 kbps
- CAN ID: 0x123
- DLC: 4
- Transmitted payload: DE AD BE EF
- Received payload: DE AD BE EF
- Transmission interval: Approximately 1000 ms
- Result: PASS

## Evidence
![Serial monitor capture](serial_monitor_capture.png)
