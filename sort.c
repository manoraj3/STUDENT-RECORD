#include<stdio.h>
#include<string.h>
#include"struct.h"
void sortbyName();
void sortbyMark();
void print(int,char*,float);
void sort()
{

	char choice;
	printf("\t\t\t\t\t\t _____________________________________\n");
        printf("\t\t\t\t\t\t|                                     |\n");
        printf("\t\t\t\t\t\t|            Sorting menu             |\n");
        printf("\t\t\t\t\t\t|_____________________________________|\n");
        printf("\t\t\t\t\t\t|      |                              |\n");
        printf("\t\t\t\t\t\t| N/n  |   Sort by name               |\n");
        printf("\t\t\t\t\t\t|______|______________________________|\n");
        printf("\t\t\t\t\t\t| P/p  |   Sort by Percentage         |\n");
        printf("\t\t\t\t\t\t|______|______________________________|\n");
label:
printf("\nEnter Choice : ");
scanf(" %c",&choice);

switch(choice)
{
    case'N':
    case'n':
        sortbyName();
        break;

    case'P':
    case'p':
        sortbyMark();
        break;

    default:
        printf("\nEnter valid input\n");
	goto label;
}
}
void sortbyName()
{
	struct st*ptr = hptr;
	unsigned char ch = 'a';
	if(hptr == 0)
	{
		printf("\nNo data found\n");
		return;
	}
	printf("\t\t\t\t+----------------------------------------------------+\n");
        printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
        printf("\t\t\t\t|----------------------------------------------------|\n");

	
	while(ch<='z')
	{
		ptr = hptr;
		while(ptr!=0)
		{
			if((strncmp(ptr->name,&ch,1))==0)
				print(ptr->roll,ptr->name,ptr->mark);
			ptr = ptr->next;
		}
		ch++;
	}

    printf("\nRecords sorted by Name successfully\n");
}
void sortbyMark()
{
	struct st*ptr = hptr;
	if(hptr == 0);
	{
		printf("\nNo data found...\n");
		return;
	}
	printf("\t\t\t\t+----------------------------------------------------+\n");
        printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
        printf("\t\t\t\t|----------------------------------------------------|\n");

	float f =100;
	 while(f>=0)
        {
                ptr=hptr;
                while(ptr!=0)
                {
                        if(((ptr->mark))==f)
                                print(ptr->roll,ptr->name,ptr->mark);
                        ptr=ptr->next;
                }
                f--;
        }


    printf("\nRecords sorted by Mark successfull...\n");
}
