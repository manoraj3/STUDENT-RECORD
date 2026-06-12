#include<stdio.h>
#include"struct.h"
void delete_all()
{
	struct st **ptr = &hptr;
	while((*ptr)!=0)
	{
		*ptr = (*ptr)->next;
		free((*ptr));
	}
	printf("\nSuccessfully deleted all records...\n");
}
