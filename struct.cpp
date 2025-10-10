#include<stdio.h>



struct speedvalue  {
	
	int GPIO_Speed;
	
};

enum GPIOspeed{
	
	GPIO_Speed_2MHz,
	GPIO_Speed_10MHz,
	GPIO_Speed_50MHz
	
};


void GPIO_StructureInit(speedvalue *p)
{
	
	p->GPIO_Speed=GPIO_Speed_2MHz;

}

int main()
{
	
	speedvalue p;
	
	
	GPIO_StructureInit(&p);
	
	
	
	
	
	
	
}


