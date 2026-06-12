#include<stdio.h>
#include<string.h>
#include"struct.h"
void print(int ,char* ,float);

void print(int roll,char*name,float mark)
{
	short int len=strlen(name);
	short int n=mark;
	char j=0;
	if((n>=10)&&(n<=99))
		j=2;
	else if(n==100)
		j=1;
	else
		j=3;

	printf("\t\t\t\t|%d",roll);
	for(int i=0;i<10;i++)
		printf(" ");
	printf("|");

	printf("%s",name);
	for(int i=0;i<30-len;i++)
		printf(" ");
	printf("|");
	
	printf("%.2f",mark);
	for(int i=0;i<2+j;i++)
		printf(" ");
	printf("|");
	
	printf("\n\t\t\t\t+");
	for(int i=0;i<52;i++)
		printf("-");
	printf("+\n");

}

