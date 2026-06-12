#include<stdio.h>
#include"struct.h"
void print(int,char*,float);
void reverse(struct st *);
void reverse(struct st *ptr)
{
	if(ptr!=0)
	{
		reverse(ptr->next);
		print(ptr->roll,ptr->name,ptr->mark);
	}
}
