#include<stdio.h>
#include"string.h"
#include"struct.h"
void view();
void name_del();
void roll_del();
void show(struct st *);
char ch;
void print(int ,char*, float);
int flag=0;
void del()
{
	flag=0;

menu:
	system("clear");

	printf("\t\t\t\t\t\t _____________________________________\n");
	printf("\t\t\t\t\t\t|                                     |\n");
	printf("\t\t\t\t\t\t|             Delete menu             |\n");
	printf("\t\t\t\t\t\t|_____________________________________|\n");
	printf("\t\t\t\t\t\t|      |                              |\n");
	printf("\t\t\t\t\t\t| R/r  |   Enter Rollno to Delete     |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");
	printf("\t\t\t\t\t\t| N/n  |   Enter Name to Delete       |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");

	printf("Enter your choice 'R/r' or 'N/n' : ");
	scanf(" %c",&ch);

	switch(ch)
	{
		case'R':
		case'r':
			roll_del();
			//view();
			break;	
		case'N':
		case'n':
			name_del();
			view();
			break;
		default:
			printf("Enter valid input\n");
		        sleep(3);
			goto menu;
			break;
	}
}
void name_del()
{
	struct st *temp = hptr;
	char n[30];

	printf("Enter name to delete: ");
	scanf(" %s",n);
	while(temp!=0)
	{
		if(strcmp(temp->name,n)==0)
			show(temp);

		temp=temp->next;
	}
	roll_del();
}
int flag1=0;
void roll_del()
{
	flag = 0;
	int num;
	char op;
	struct st *temp,*prev,*temp1;
	temp = prev = temp1 = hptr;
	printf("Enter roll number to delete: ");
	scanf("%d",&num);
	while(temp1!=0)
                {
                        if((temp1->roll)==num)
                        {
                                show(temp1);
                                break;
                        }
                        temp1=temp1->next;
                }
                if(temp1==0)
                {
                        printf("\nNo data Found...\n");
                        sleep(3);
                        return;
                }
		else
		{
g:
			printf("\nDo you want to delete this record(if yes enter 'y' or no enter 'n'): ");
			scanf(" %c",&op);
			if(op == 'y')
		             goto go;
			else if(op == 'n')
				return;
			else
			{
				printf("\nEnter valid input\n");
				goto g;
			}



		}
go:
	while(temp!=0)
	{
		if(temp->roll == num)
		{
			if(temp == hptr)
				hptr = temp->next;
			else
				prev->next = temp->next;
			free(temp);
		}
		else
		{
			prev = temp;
			temp = temp->next;
		}
	}
	printf("\nDeleted successfully...\n");
}
void show(struct st *ptr)
{
	if(flag==0||flag1 ==0)
	{
		printf("\t\t\t\t+----------------------------------------------------+\n");
        	printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
        	printf("\t\t\t\t|----------------------------------------------------|\n");
	}
	flag=1;
	flag1=1;
	print(ptr->roll,ptr->name,ptr->mark);
}

