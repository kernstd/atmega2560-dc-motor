# DC Motor (ATmega2560)

A button controlled DC motor (fan) circuit and embedded firmware driver built on the ATmega2560 without external Arduino libraries

Demo Video:
https://www.youtube.com/watch?v=zsBBK9p1lrs

Hardware Architecture & Verification:
- Low-Side NPN Switching: Uses an NPN transistor switched by an ATmega2560 GPIO pin through a base current-limiting resistor to safely protect microcontroller I/O pin from motor current load
- Inductive Kickback Protection: Places a reverse-biased flyback diode across the DC motor terminals to safely dissipate voltage spikes when the motor turns off and resists the changing electromagnetic field
- Bench Testing: Verified continuity, ground reference, and transistor voltage drops with a DMM using ESD-safe breadboard prototyping practices

Pinout & Registers:
- PN2222 NPN Base -> Pin D13 (PB7) via 220 ohm Resistor -> (DDRB, PORTB)
- Button Input (Internal Pull-Up) -> Pin D6 (PH3) -> (DDRH, PORTH, PINH) 
