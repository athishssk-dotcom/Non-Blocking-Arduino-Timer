# Task 02 – Timers and Non-Blocking Code

## 1. Project Description
This project demonstrates non-blocking programming using Arduino Uno and the millis() function.

The Arduino performs two independent tasks at different time intervals without using delay().

## 2. Components Used
- Arduino Uno
- LDR Sensor Module
- LED
- 220Ω Resistor

## 3. Pin Connections

| Component | Arduino Pin |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| External LED | D9 |
| Built-in LED | D13 |

## 4. Circuit Diagram

![circuit diagram](image.png)

## 5. Working Principle

**Task 1 – LDR Sensor**
- Reads light intensity every 100 milliseconds.
- Displays sensor readings in the Serial Monitor.
- Controls the external LED according to the light level.

**Task 2 – Built-in LED**
- Blinks every 1000 milliseconds.

## 6. Non-Blocking Concept

The millis() function tracks elapsed time without stopping the main loop.

Separate timing variables allow both tasks to execute independently.

No delay() function is used in the main loop.

## 7. Arduino Code

The complete Arduino program is available in `sketch.ino`.

## 8. Expected Output
- LDR readings appear in the Serial Monitor.
- External LED responds to light changes.
- Built-in LED blinks every second.
- Both tasks run simultaneously.

## 9. The output
![The aurdino output](<Screenshot 2026-12-01 162449.png>)
## Author
Athish Kumar
