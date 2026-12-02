
import serial
import time

arduino = serial.Serial('COM3', 9600)
time.sleep(2)
running = True;

while running:
    seconds = input("Enter timer duration (seconds), or q to quit: ")

    if seconds.lower() == 'q':
        running = False;

    if seconds.isdigit() and int(seconds) > 0:
        arduino.write((seconds + '\n').encode())
        print("Timer started!")
    else:
        print("Please enter a positive number.")

arduino.close()