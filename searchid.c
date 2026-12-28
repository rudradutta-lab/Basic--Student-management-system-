#include<stdio.h>
	
	typedef struct Employee
	{
		int id;
		char name[30];
		float p,c,m;
	}STUD;
	
void main()
{
		char ch;
		STUD S;
		FILE *p;
	    float per,t; int id;
		
		p=fopen("stud.db","r");
		if(p==NULL)
		{
			printf("File Not Found");
		}
		else
		{  
		    printf("Enter id you want to search: ");
		    scanf("%d",&id);
		    printf("\t\t\t\t\tSTUDENT RECORD\n");
		    printf("\t----------------------------------------------------------------------------------------------------------------\n");
		    printf("\t%-12s\t%-12s\t%-12s\t%-12s\t%-12s\t%-12s\t%-12s\n","ID","NAME","PHYSICS","CHEMISTRY","MATHS","TOTAL MARKS","NET PERCENTAGE");
		    printf("\t----------------------------------------------------------------------------------------------------------------\n");

		    
			while(!feof(p))
			{
				fread(&S,sizeof(S),1,p);
				if(feof(p)) break;
				if(id==S.id)
				{
				 t=S.p+S.c+S.m ;
			     per=( (S.p+S.c+S.m) / 300)*100;
				 printf("\t%-12d\t%-12s\t%-12.2f\t%-12.2f\t%-12.2f\t%-12.2f\n",S.id,S.name,S.p,S.c,S.m,t,per);
			    }
			}
	    }
		
		fclose(p);
		
}
