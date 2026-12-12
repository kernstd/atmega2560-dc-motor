# DC Motor (ATmega2560)

A button controlled DC motor circuit and embedded firmware driver built on the ATmega2560 without external Arduino libraries. 

Demo Video:
https://www.youtube.com/watch?v=zsBBK9p1lrs

Hardware Architecture & Verification:
- Low-Side NPN Switching: Uses an NPN transistor switched by an ATmega2560 GPIO pin through a base current-limiting resistor to safely protect microcontroller I/O pin from motor current load
- Inductive Kickback Protection: Places a reverse-biased flyback diode across the DC motor terminals to safely dissipate voltage spikes when the motor turns off and resists the changing electromagnetic field.
- Bench Testing: Verified continuity, ground reference, and transistor voltage drops with a DMM using ESD-safe breadboard prototyping practices
-  UART Telemetry: 9600-baud UART driver streaming live motor state telemetry to the terminal

Pinout & Registers:
- NPN Base -> Pin D13 (PB7) via Base Resistor -> (DDRB, PORTB)
- UART TX/RX -> USART0 9600 Baud (UCSR0A, UCSR0B, UCSR0C, UBRR0, UDR0)
- Button Input (Internal Pull-Up) -> Pin D6 (PH3) -> (DDRH, PORTH, PINH) 
