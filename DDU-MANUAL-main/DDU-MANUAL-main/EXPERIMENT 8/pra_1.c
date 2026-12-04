// Author:- Nidhi Kapoor
//Roll no:- IT-076


#include<stdio.h>
float expo(int x,int y)//FUNCTION DEFINATION
{
	int i=0,t;
	if(i==y)
		return 1;
	t = x*expo(x,y-1);//RECURSION:FUNCTION IS CALLED REPEATEDLY
	return t;//FUNCTION WILL RETIRN THE VALUE OF t
}
int main()
{
	float exponent;
	int x,y;
	printf("Enter value for x: ");
	scanf("%d",&x);
	printf("Enter value for y: ");
	scanf("%d",&y);

	//FUNCTION CALL
	exponent = expo(x,y);//THE VALUE OF t WILL BE STORED IN EXPONENT VARIABLE
	printf("Ans of %d's exponent to %d is: %f",x,y,exponent);
	return 0;
}