#include<stdio.h>
#include<math.h>

float f(float x)
{
	return exp(-(x*x)/2.0);
}

int main()
{
	int i,n;
	float a,b,h,s=0,t;
	
	printf("enter the lower and upper limit of the integral: ");
	scanf("%f%f",&a,&b);
	printf("enter the number of intervals: ");
	scanf("%d",&n);
	h=(b-a)/n;
	
	for(i=1;i<n;i++)
	{
		s+=f(a+i*h);
	}
	t=(h/2.0)*(f(a)+f(b)+2*s);
	
	printf("The value of the integral is: %f\n",t);
	return 0;
}
