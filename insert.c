#include<stdio.h>
	
	typedef struct Employee
	{
		int id;
		char name[30];
		float p,c,m,t;
	}STUD;
	
void main()
{
		char ch;
		STUD S;
		FILE *p;
		p=fopen("stud.db","r");
		if(p==NULL)
		{
			p=fopen("stud.db","w");
		}
		else
		{
			p=fopen("stud.db","w");
		}
		
		do
		{
			printf("Enter Student ID: ");
			scanf("%d",&S.id);
			fflush(stdin);
			printf("Enter Student Name: ");
			gets(S.name);
			printf("Enter Marks in Physics: ");
			scanf("%f",&S.p);
			printf("Enter Marks in Chemisty: ");
			scanf("%f",&S.c);
			printf("Enter Marks in Mathematics: ");
			scanf("%f",&S.m);
			
			t=p+c+m/3;
			
			fwrite(&S,sizeof(S),1,p);
			
			printf("Want to add More records(YES=Y,No=N): ");
			fflush(stdin);
			scanf("%c",&ch);
			
		}while(ch=='y' || ch=='Y');
		
		fclose(p);
		
}
