#include<stdio.h>
void main()
{
	int ch;
	char fake ;
	
	do
	{
	system("cls");
	printf("Main Menu:\n");
	printf("Insert Student Record: 1\n");printf("Display Records: 2\n");printf("Serach Student Record: 3\n");printf("Exit: 4\n\n");
	printf("Enter Your Choice:");
	scanf("%d",&ch);
	system("cls");
	switch(ch)
	{
		case 1:
			system("insert.exe");
			break;
		case 2:
			system("displayall.exe");
			break;
		case 3:
			system("searchid.exe");
			break;
		case 4:
			printf("Good Bye");
			break;
		default:
			printf("\nEnter correct option !");
			break;
			
		
	}
	printf("\n\t\tPress any key to continue:\n");
	fflush(stdin);
	scanf("%c",&fake);
	}while(ch!=4);


}
