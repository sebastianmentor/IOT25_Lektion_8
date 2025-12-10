unsigned char DDRB;
unsigned char DDRD;
unsigned char DDRC;
unsigned char PORTB;
unsigned char PORTD;
unsigned char PORTC;
unsigned char *PINB = &PORTB;
unsigned char *PIND = &PORTD; 
unsigned char *PINC = &PORTC;

#include <stdlib.h>
#include <stdio.h>
// For `nanosleep()`:
// #define _POSIX_C_SOURCE 199309L
#include <time.h>

#define BIT_SET(tal, bitNo) ((tal) |= (1ULL << (bitNo)))
#define BIT_CLEAR(a,b) ((a) &= ~(1ULL<<(b)))
#define BIT_FLIP(a,b) ((a) ^= (1ULL<<(b)))
#define BIT_CHECK(a,b) (!!((a) & (1ULL<<(b)))) 


void printBits(size_t const size, void const* const ptr)
{
    unsigned char* b = (unsigned char*)ptr;
    unsigned char byte;
    int i, j;

    for (i = size - 1; i >= 0; i--)
    {
        for (j = 7; j >= 0; j--)
        {
            byte = (b[i] >> j) & 1;
            printf("%u", byte);
        }
    }
    printf("\n");
}

void _delay_ms(int ms)
{
    struct timespec ts;
    ts.tv_sec = ms / 1000ul;            // whole seconds
    ts.tv_nsec = (ms % 1000ul) * 1000;  // remainder, in nanoseconds
    nanosleep(&ts, NULL);
}

int main(void)
{
	// set PINB0 to output in DDRB
	DDRB |= 0b00000001;
    DDRB |= (1<<3);
	while (1)
	{
		// set PINB0 high
		// PORTB |= 0b00000001;
		PORTB |= (1<<3);
        printBits(sizeof(PORTB), &PORTB);
		_delay_ms(1000);
		// set PINB0 low
		// PORTB &= 0b11111110;
		PORTB &= ~(1<<3);
        printBits(sizeof(PORTB), &PORTB);        
		_delay_ms(1000);
	}
}