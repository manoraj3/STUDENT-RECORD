#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include"struct.h"
void add();
void del();
void view();
void edit();
void save();
void sort();
void delete_all();
void reverse(struct st *);
//void print(int ,char*, float);
extern char ch;
int main()
{
menu:
	system("clear");
	printf("\t\t\t\t\t\t _________________________________\n");
	printf("\t\t\t\t\t\t|                                 |\n");
	printf("\t\t\t\t\t\t|  **** STUDENT RECORD MENU ****  |\n");
	printf("\t\t\t\t\t\t|_________________________________|\n");
	printf("\t\t\t\t\t\t|      |                          |\n");
	printf("\t\t\t\t\t\t| A/a  |   Add New Record         |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| D/d  |   Delete A Record        |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| S/s  |   Show the List          |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| M/m  |   Modify A record        |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| V/v  |   Save                   |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| E/e  |   Exit                   |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| T/t  |   Sort the List          |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| L/l  |   Delete All the Records |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
	printf("\t\t\t\t\t\t| R/r  |   Reverse the List       |\n");
	printf("\t\t\t\t\t\t|______|__________________________|\n");
label:

	printf("\nEnter a corresponding upper or lower case letter for the menu function: ");
	scanf(" %c",&ch);

	switch(ch)
	{
		case'A':
		case'a':
			add();
cases:
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'D':
		case'd':
			del();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'S':
		case's':
			view();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'M':
		case'm':
			edit();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'V':
		case'v':
			save();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'E':
		case'e':
			return 0;
		case'T':
		case't':
			sort();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'L':
		case'l':
			delete_all();
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		case'R':
		case'r':
			        printf("\t\t\t\t+----------------------------------------------------+\n");
                                printf("\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                                printf("\t\t\t\t|----------------------------------------------------|\n");


			reverse(hptr);
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
		default:
			printf("\nEnter valid input\n");
			goto label;
			printf("\nDo you want to go back to menu(if yes enter 'y' (or) exit - enter 'e'): ");
			scanf(" %c",&ch);
			if(ch == 'y')
				goto menu;
			else if(ch == 'e')
				return 0;
			else
			{
				printf("\nEnter valid input\n");
				goto cases;
			}
	}
}
