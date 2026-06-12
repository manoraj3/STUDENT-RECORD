#include<stdio.h>
#include<string.h>
#include"struct.h" 
#include<unistd.h>
char a[30];
void show1(struct st *);
void modify();
void modify2();
void print(int ,char*,float);
int check;
void edit()
{
	check = 0;
	char ch;
	int num;
	struct st *temp=hptr;
menu:
	system("clear");

	printf("\t\t\t\t\t\t _____________________________________\n");
	printf("\t\t\t\t\t\t|                                     |\n");
	printf("\t\t\t\t\t\t|     Enter which record to search    |\n");
	printf("\t\t\t\t\t\t|          for modification           |\n");
	printf("\t\t\t\t\t\t|_____________________________________|\n");
	printf("\t\t\t\t\t\t|      |                              |\n");
	printf("\t\t\t\t\t\t| R/r  |   To search Rollno           |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");
	printf("\t\t\t\t\t\t| N/n  |   To search Name             |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");

	printf("\nEnter your choice: ");
	scanf(" %c",&ch);

	if((ch == 'r')||(ch == 'R'))
	{
		printf("\nEnter the rollno: ");
		scanf("%d",&num);
		while(temp)
		{
			if((temp->roll)==num)
			{
				show1(temp);
				modify2(&temp);
				break;
			}
			temp=temp->next;
		}
		if(temp==0)
		{
			printf("\nNo data Found\n");
			sleep(4);
			return;
		}
		//modify2(&temp);

	}
	else if((ch == 'n')||(ch == 'N'))
	{
		printf("\nEnter the name: ");
		scanf("%s",a);
		while(temp!=0)
		{
			if(strcmp(temp->name,a)==0)
				show1(temp);

			temp=temp->next;
		}
		modify();
	}
	else
	{
		printf("\nEnter valid input\n");
		sleep(3);
		goto menu;

	}

}
int check1;
void modify()
{
	check1 = 0;
	int roll;
	struct st *ptr=hptr;
	printf("\nEnter the Rollno for modification: ");
	scanf("%d",&roll);
	while(ptr)
	{
		if((ptr->roll)==roll)
		{
			show1(ptr);
			break;
		}
		ptr=ptr->next;
	}
	if(ptr==0)
	{
		printf("\nNo Data Found\n");
		sleep(2);
		return;
	}
		char c;

	printf("\t\t\t\t\t\t _____________________________________\n");
	printf("\t\t\t\t\t\t|                                     |\n");
	printf("\t\t\t\t\t\t| Enter which record to modification  |\n");
	printf("\t\t\t\t\t\t|_____________________________________|\n");
	printf("\t\t\t\t\t\t|      |                              |\n");
	printf("\t\t\t\t\t\t| N/n  |   Name                       |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");
	printf("\t\t\t\t\t\t| P/p  |   Percentage                 |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");

	printf("\nEnter the choice: ");
	scanf(" %c",&c);

	if((c == 'n')||(c == 'N'))
	{
		printf("\nEnter the new name : ");
		scanf("%s",ptr->name);
		printf("\n\t\t\t\tUpdated record\n");
	        printf("\t\t\t\t+----------------------------------------------------+\n");
                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                printf("\t\t\t\t|----------------------------------------------------|\n");

                print(ptr->roll,ptr->name,ptr->mark);

		
	}
	else if((c == 'p')||(c == 'P'))
	{
		printf("\nEnter the new percentage : ");
		scanf("%f",&ptr->mark);
		printf("\n\t\t\t\tUpdated record\n");
		printf("\t\t\t\t+----------------------------------------------------+\n");
                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                printf("\t\t\t\t|----------------------------------------------------|\n");

                print(ptr->roll,ptr->name,ptr->mark);

		
	}

}
void modify2(struct st **ptr)
{
	char c;

	printf("\t\t\t\t\t\t _____________________________________\n");
	printf("\t\t\t\t\t\t|                                     |\n");
	printf("\t\t\t\t\t\t| Enter which record to modification  |\n");
	printf("\t\t\t\t\t\t|_____________________________________|\n");
	printf("\t\t\t\t\t\t|      |                              |\n");
	printf("\t\t\t\t\t\t| N/n  |   Name                       |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");
	printf("\t\t\t\t\t\t| P/p  |   Percentage                 |\n");
	printf("\t\t\t\t\t\t|______|______________________________|\n");

	printf("\nEnter the choice: ");
	scanf(" %c",&c);

	if((c == 'n')||(c == 'N'))
	{
		printf("\nEnter the new name : ");
		scanf("%s",(*ptr)->name);
		printf("\n\t\t\t\tUpdated record\n");
		printf("\t\t\t\t+----------------------------------------------------+\n");
                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                printf("\t\t\t\t|----------------------------------------------------|\n");

                print((*ptr)->roll,(*ptr)->name,(*ptr)->mark);

		
	}
	else if((c == 'p')||(c == 'P'))
	{
		printf("\nEnter the new percentage : ");
		scanf("%f",&(*ptr)->mark);
		printf("\n\t\t\t\tUpdated record\n");
		printf("\t\t\t\t+----------------------------------------------------+\n");
                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                printf("\t\t\t\t|----------------------------------------------------|\n");

		print((*ptr)->roll,(*ptr)->name,(*ptr)->mark);
	}

}
void show1(struct st *ptr)
{
        if(check==0||check1 ==0)
        {
                printf("\t\t\t\t+----------------------------------------------------+\n");
                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                printf("\t\t\t\t|----------------------------------------------------|\n");
        }
        check=1;
        check1=1;
        print(ptr->roll,ptr->name,ptr->mark);
}


