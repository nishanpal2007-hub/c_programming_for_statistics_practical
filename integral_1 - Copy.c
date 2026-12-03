#include<stdio.h>
#include<math.h>

float f(float x)
{
	return exp(x*x)/(1+pow(x,3));
}

int main()
{
	int i,n=20;
	float a,b,h,s=0,j;
	
	printf("Enter the lower and upper limit of the integral: ");
	scanf("%f%f",&a,&b);
	
	h=(b-a)/n;
	for(i=1;i<n;i++)
	{
		s+=f(a+i*h);
		j=(h/2.0)*(f(a)+f(b)+2*s);
	}
	
	printf("The answer is : %f",j);
	return 0;
	
}
