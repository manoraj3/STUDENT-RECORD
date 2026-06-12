#include<stdio.h>
#include"struct.h"
void view(void);
void print(int , char*, float);
int main(void);
void view()
{
	if(hptr!=0)
	{
	struct st * ptr=hptr;
	printf("\t\t\t\t+----------------------------------------------------+\n");
        printf("\t\t\t\t|  Rollno   |            Name              |   mark  |\n");
        printf("\t\t\t\t|----------------------------------------------------|\n");
	while(ptr!=0)
	{
		print(ptr->roll,ptr->name,ptr->mark);
		ptr = ptr->next;
	}
	}
	else
		printf("\n\t\t\t\t No records found\n");
}
