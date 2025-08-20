#include<stdio.h>         //header file
#include<conio.h>
void main()               //function
{	/*Program to multiply 2 Nos.*/
	int a,b,c;
	clrscr();
	printf(" Enter2 Nos. ");
	scanf("%d %d",&a,&b);        //input
	c=a*b;                      //multiply 2 nos./
	printf(" %d * %d = %d\n", a,b,c);
	getch();
}