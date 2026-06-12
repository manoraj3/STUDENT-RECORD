#include<stdio.h>
#include<string.h>
#include"struct.h"
void view();
void print_fun(int,char*,float);
FILE *fp;
static char flag=0,f;
void save()
{
	view();

        struct st *ptr=hptr;

        fp=fopen("data.text","w");
label:
        printf("\nSave and exit( enter 'y')\nExit without saving( enter 'n')\nEnter your choice:  ");
        scanf(" %c",&f);
        if(f =='y')
        {
		fprintf(fp,"\t\t\t\t+----------------------------------------------------+\n");
                fprintf(fp,"\t\t\t\t|  Rollno   |           Name               |   mark  |\n");
                fprintf(fp,"\t\t\t\t|----------------------------------------------------|\n");
                
		while(ptr!=0)
                {
                        flag=1;
                        print_fun(ptr->roll,ptr->name,ptr->mark);
                        ptr=ptr->next;
                }
                if(flag==1)
                        printf("\nData Saved Sussefully\n");
                else
                        printf("\nStudent record is empty...\nplease enter the information before savin the record\n");
	}
        else if(f == 'n')
                        printf("\nNo data has been saved\n");
	else
	{
		printf("\nEnter valid input\n");
		goto label;
	}
}
void print_fun(int roll,char*name,float mark)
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

        fprintf(fp,"\t|%d",roll);
        for(int i=0;i<10;i++)
                fprintf(fp," ");
        fprintf(fp,"|");

        fprintf(fp,"%s",name);
        for(int i=0;i<30-len;i++)
                fprintf(fp," ");
        fprintf(fp,"|");

        fprintf(fp,"%.2f",mark);
        for(int i=0;i<2+j;i++)
                fprintf(fp," ");
        fprintf(fp,"|");

        fprintf(fp,"\n\t+");
        for(int i=0;i<52;i++)
                fprintf(fp,"-");
        fprintf(fp,"+\n");

}



