#include<stdio.h>
#include<math.h>

int main()
{
	float x0,x1,y,d;
	
	printf("Enter the initial value: ");
	scanf("%f",&x0);
	
	do
	{
		y=exp(-x0)*sin(x0)+log(x0*x0+1)-1.5;
		d=exp(-x0)*(cos(x0)-sin(x0))+(2*x0)/(x0*x0+1);
		
		x1=x0-(y/d);
		x0=x1;
	}
	while(fabs(y/d)>0.00001);
	
	printf("The root is : %f",x1);
	return 0;
}