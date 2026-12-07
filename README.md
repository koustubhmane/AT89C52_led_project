# 8051 LED Blinking Project

## 📌 Description
This project demonstrates LED interfacing using the AT89C52 (8051) microcontroller and Embedded C programming.

Two LEDs are connected to Port 1 of the microcontroller. The LEDs turn ON and OFF alternately using a software delay function.

## 🛠️ Components Required
- AT89C52 Microcontroller
- 2 LEDs
- 2 Resistors
- Connecting Wires
- 5V Power Supply

## 🔌 Pin Connections

| LED | Microcontroller Pin |
|---|---|
| LED 1 | P1.1 |
| LED 2 | P1.2 |

## ⚙️ Working
1. Initialize both LED pins.
2. Turn ON LED 1 and turn OFF LED 2.
3. Generate a delay using nested for loops.
4. Turn OFF LED 1 and turn ON LED 2.
5. Repeat the process continuously.

## 💻 Software Used
- Keil µVision 4
- Embedded C
- Proteus (Simulation)

## 🚀 How to Run
1. Open the project in Keil µVision 4.
2. Compile the `led.c` source file.
3. Generate the HEX file.
4. Load the HEX file into Proteus.
5. Run the simulation to observe alternating LED blinking.

## 📚 Concepts Covered
- 8051 Microcontroller
- Embedded C Programming
- GPIO Interfacing
- Digital Output
- Software Delay
- While Loop
- Nested For Loops

## 🎯 Objective
To understand basic LED interfacing and digital output control using the 8051 microcontroller.

## 👨‍💻 Author
**Embedded Systems Learner**

**Microcontroller:** AT89C52  
**Programming Language:** Embedded C  
**IDE:** Keil µVision 4
