import serial
import time

arduino = serial.Serial(port='COM3', baudrate=9600, timeout=1)

print("================================")
print("         5 LED PATTERN          ")
print("================================")
print("ENTER NUMBER 1-5 for LED PATTERN")
print("ENTER NUMBER 6 for OFF")
print("================================")
while True:
    num = int(input("Enter number: "))

    if num == 1:
        arduino.write(f"Pattern {num}\n".encode())
    elif num == 2:
        arduino.write(f"Pattern {num}\n".encode())
    elif num == 3:
        arduino.write(f"Pattern {num}\n".encode())    
    elif num == 4:
        arduino.write(f"Pattern {num}\n".encode())
    elif num == 5:
        arduino.write(f"Pattern {num}\n".encode())
    elif num == 6:
        arduino.write("OFF".encode())
        print("OFF")
        break
    else:
        print("Invalid number choice!")

arduino.close()
