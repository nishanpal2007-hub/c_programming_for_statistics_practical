#include<stdio.h>
#include<math.h>

int main()
{
	float x0,x1,y,d;
	
	printf("Enter the initial value: ");
	scanf("%f",&x0);
	
	do
	{
		y=exp(x0)*sin(x0)-pow(x0,2.0)+2;
		d=exp(x0)*(sin(x0)+cos(x0))-2*x0;
		x1=x0-(y/d);
		x0=x1;
	}
	while(fabs(y/d)>0.0004);
	printf("The root is : %f",x1);
	return 0;
}