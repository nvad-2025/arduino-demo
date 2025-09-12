default:

	avr-gcc -Os -DF_CPU=16000000UL -mmcu=atmega328p -c -o ledx2.o ledx2.c
	avr-gcc -o ledx2.bin ledx2.o
	avr-objcopy -O ihex -R .eeprom ledx2.bin ledx2.hex
	sudo avrdude -F -V -c arduino -p ATMEGA328P -P /dev/ttyACM0 -b 115200 -U flash:w:ledx2.hex

