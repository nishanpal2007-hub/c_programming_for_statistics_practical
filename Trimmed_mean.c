#include<stdio.h>
int main()
{
	int i,j,n,trim_count;
	float x[100],temp,sum=0,Trimmed_Mean;
	printf("Enter the number of observations ");
	scanf("%d",&n);
	printf("Enter the numbers\n");
	for(i=0;i<n;i++)
	{
		scanf("%f",&x[i]);
	}
	printf("Enter the trim_count\n");
	scanf("%d",&trim_count);
	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(x[i]>x[j])
			{
			temp=x[i];
			x[i]=x[j];
			x[j]=temp;	
			}
		}
	}
	int remaining_elements=n-(2*trim_count);
	for(i=trim_count;i<n-trim_count;i++)
	{
	sum+=x[i];
	}
	Trimmed_Mean=sum/remaining_elements;	
	printf("The trimmed mean is : %.2f\n",Trimmed_Mean);
	return 0;	
}