#include <STC8G.H>
#include <intrins.h>

//Function define
void Delay1000ms(void);

void main(void){
	
	P5M0 |= 0x10;
	P5M1 &= ~0x10; 
	
	P54 = 1;
	
	while(1){

		Delay1000ms();
		P54 = 0;
		Delay1000ms();
		P54 = 1;
	}
}

void Delay1000ms(void)	//@11.0592MHz
{
	unsigned char data i, j, k;

	_nop_();
	_nop_();
	i = 43;
	j = 6;
	k = 203;
	do
	{
		do
		{
			while (--k);
		} while (--j);
	} while (--i);
}
