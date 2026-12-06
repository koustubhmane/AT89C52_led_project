#include<reg51.h>
sbit led=P1^1;
sbit led1=P1^2;
void delay(void);
void main()
{
	led=0;
	led1=0;
	while(1)
	{ led=1;
		led1=0;
		delay();
		led=0;
		led1=1;
		delay();
	}
}
void delay(void)
{
	int i,j;
	for(i=0;i<500;i++)
	{
		for(j=0;j<500;j++)
		{
		}
	}
}