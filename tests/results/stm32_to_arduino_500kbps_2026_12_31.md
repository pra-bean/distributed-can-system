# Physical CAN Communication Test

## Test Information
- Date: 2026-12-31
- Transmitter: STM32F407 Discovery
- Receiver: Arduino Uno
- Transceivers: SN65HVD230 and TJA1050
- External CAN controller: MCP2515 (8 MHz)
- Protocol: Classical CAN
- Configured bit rate: 500 kbps
- Operating mode: Normal

## Electrical Measurements
- SN65HVD230 termination: 116.3 ohms
- MCP2515 termination: 123 ohms
- Combined bus termination: 59.7 ohms
- Common ground: Connected

## Test Frame
- Standard ID: 0x123
- DLC: 4
- Payload: DE AD BE EF
- Configured transmission interval: 1000 ms

## Debugging Findings
1. MCP2515 termination was initially disabled.
   Resolution: Connected J1 termination jumper.

2. Physical communication initially failed due to
   a loose STM32 pin connection.
   Resolution: Secured the connection.

## Results
- Recorded received frames: 31
- Observed payload mismatches: 0
- Functional test: PASS

## Limitations
- Saved serial log contains only a partial capture.
- Packet loss and duplicate frames were not measured.
- Hardware error counters were not recorded.
- Bidirectional communication remains untested.

## Evidence
stm32_to_arduino_500kbps_2026_12_31.log
