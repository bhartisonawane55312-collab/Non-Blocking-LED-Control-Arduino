### &#x20;    Task 02 – Timers and Non-Blocking Code



##### 

##### 

##### **Project Title**



Non-Blocking LED Control using Arduino UNO







##### **Introduction**



* This project demonstrates non-blocking programming using the Arduino UNO microcontroller.
* The `millis()` function is used instead of `delay()` to control two LEDs independently.







##### **Components Required**



* Arduino UNO
* Red LED
* Green LED
* 2 × 220Ω resistors
* Breadboard
* Jumper wires







##### **Working Principle**



* Red LED blinks every 1000 milliseconds.
* Green LED blinks every 500 milliseconds.
* Both LEDs work independently.
* Serial Monitor displays the LED status.
* No `delay()` function is used.







##### **Concept Used**



* The `millis()` function returns the time elapsed since the Arduino started running.
* It allows the Arduino to perform multiple tasks without blocking the main loop.







##### **Advantages**



* Non-blocking execution.
* Independent timing for multiple tasks.
* Better processor availability.
* Suitable for embedded systems and IoT applications.





##### 

##### **Expected Output**



Red: ON | Green: ON

Red: ON | Green: OFF

Red: OFF | Green: OFF

Red: OFF | Green: ON









##### **Conclusion**



This project demonstrates timer-based non-blocking programming using Arduino UNO and the `millis()` function.





