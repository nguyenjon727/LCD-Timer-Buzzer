# LCD Timer Buzzer

# Project Overview
Project 

Timer duration is entered by running the Python VS code program that utilizes user input,
which is sent to Arduino displaying the entered time on the LCD screen. The timer decrements until it reaches zero,
turning both the buzzer and led on three consecutive times, serving as an alarm to indicate that the time is up.
Users can either enter a new time to continue using the program or press q to quit.

# Requirements
- Arduino IDE
- Arduino Kit (All hardware)
- PySerial Python package (pip install pyserial)
- Visual Studio Code
- Arduino LiquidCrystal library


# Wiring Layout 
Wiring layout of the respective modules on the Arduino UNO (Made by Gemini AI)

<img width="583" height="397" alt="image" src="https://github.com/user-attachments/assets/cfa0eb26-4050-43f7-ad3d-ecb586814a53" />


# Steps to Setup
1. Set up hardware through the wiring layout and references that were provided.
2. Run "Arduino_Timer.ino" on Arduino after verifying hardware functions correctly
3. Run "timer_python code.py" to enter the timer duration for the timer.

# Files in Repository
- "Videos-of-running-code": Folder that has videos of use 
- "timer_python code.py": Python code that asks the user for timer duration
- "Arduino_Timer_Code.ino": Arduino C++ Code that manipulates the LCD display, passive buzzer, and LED through timer duration
- "Arduino_Timer_Integrated_Code.ino": Integrated Arduino code that is used in the AI Auto Study System project and allows the user to manipulate the hardware through GUI and the AI Model.


# These references provide the circuit layout and test code to verify hardware functions
References:
- Passive Buzzer: https://www.build-electronic-circuits.com/arduino-buzzer/
- LCD: https://docs.arduino.cc/learn/electronics/lcd-displays/

# Purpose
This project is used as an extension to an AI Auto Study System project that shows a timer of the study time on the LCD screen and 
lights up the LED and buzzer whenever the AI model detects the user is distracted. The file "Arduino_Timer_Integrated_Code.ino" is
the code that was integrated into the AI Auto Study System and allows the user to manipulate the hardware through the GUI and AI Model.
