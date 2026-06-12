#include<stdio.h>
#include<stdlib.h>
#include"struct.h"
static int count=0;
struct st *hptr;
void add()
{
	char ch;
	do
	{
		struct st *temp;
		temp = (struct st*)malloc(sizeof(struct st));
		temp->roll = ++count;
		printf("\nEnter the name: ");
		scanf("%s",temp->name);
mark:
		printf("\nEnter the mark: ");
		while(scanf("%f",&temp->mark)!=1)
		{
			scanf(" %*s");
			printf("\nEnter valid input\n");
			goto mark;
		}
		if((temp->mark > 100) || (temp->mark < 0))
		{
			printf("\nEnter valid mark(0 to 100)\n");
			goto mark;
		}
		if(hptr==0)
			hptr=temp;
		else
		{
			struct st *last=hptr;

			while(last->next!=0)
				last=last->next;

			last->next=temp;
		}
label:
		printf("\nDo you want add another record(if yes enter 'y'or if no enter 'n'): ");
		scanf(" %c",&ch);
		if(ch == 'y')
			continue;
		else if(ch == 'n')
			break;
		else
		{
			printf("\nEnter valid input\n");
			goto label;
		}

	}while(1);

}


