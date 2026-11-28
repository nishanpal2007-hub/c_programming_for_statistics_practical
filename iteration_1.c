#include<stdio.h>
#include<math.h>

int main()
{
	float x0,x1,y,d;
	printf("enter the value of initial value: ");
	scanf("%f",&x0);
	 do
	 {
	 	y=2*x0-3*sin(x0)-1;
	 	d=2-3*cos(x0);
	 	x1=x0-(y/d);
	 	x0=x1;
	 }
	 while(fabs(y/d)>0.00001);
	printf("The root is: %f",x1);
	return 0;
}