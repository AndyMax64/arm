#include<stdio.h>
int main()
{
	char a[20];
	int b;
	
	
	a[0]='h';
	a[1]='e';
	a[2]='l';
	a[3]='l';
	a[4]='o';
	a[5]='w';
	a[6]='o';
	a[7]='r';
	a[8]='l';
	a[9]='d';
	
	a[10]='H';
	a[11]='E';
	a[12]='L';
	a[13]='L';
	a[14]='O';
	a[15]='W';
	a[16]='O';
	a[17]='R';
	a[18]='L';
	a[19]='D';
	
while(1)
{
	scanf("%d",&b);
	
	if(b==-1)
	{
		return 0;	
	}
	
	if(b==0)
	{
		for(int i=0;i<=9;i++)
		{
			printf("%c",a[i]);
			
		}
		printf("\n");
	}
	
	if(b==1)
	{
		for(int i=10;i<=19;i++)
		{
			printf("%c",a[i]);
		}	
		printf("\n");
			
	}
		
}
		
	}	
	
	
