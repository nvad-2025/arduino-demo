#include <avr/io.h>
#include <util/delay.h>

int main(void)
{

/*
        // set PORTS as an output
        DDRB = DDRB | (1 << DDB5);

        // forever
        while(1)
        {
                // set PORTB5
                PORTB = PORTB | (1 << PORTB5);

                // wait
                _delay_ms(200); // was 1000

                // unset PORTB5
                PORTB = PORTB & ~(1 << PORTB5);
                // wait
                _delay_ms(200); // was 1000

                // set PORTB5
                PORTB = PORTB | (1 << PORTB5);

                // wait again
                _delay_ms(200); // was 1000

                // unset PORTB5
                PORTB = PORTB & ~(1 << PORTB5);

                //wait for 1 second
                _delay_ms(1000);
        }
*/


	// set PORTS as an output
	DDRB = DDRB | (1 << DDB5);
	
	// forever
	while(1)
	{
		// set PORTB5
		PORTB = PORTB | (1 << PORTB5);
		
		// wait
		_delay_ms(2000);

		// unset PORTB5
		PORTB = PORTB & ~(1 << PORTB5);
		
		// wait again
		_delay_ms(2000);
	}

}

