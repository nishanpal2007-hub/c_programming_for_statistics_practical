#include<stdio.h>
int main()
{
    int i,j,n,trim_count;
    float x[100],temp,sum=0,Winsorized_Mean;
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
    float low_val=x[trim_count];
    float high_val=x[n-1-trim_count];
    for(i=0;i<trim_count;i++)
    {
        x[i]=low_val;
    }
    for(i=n-trim_count;i<n;i++)
    {
        x[i]=high_val;
    }
    for(i=0;i<n;i++)
    {
        sum+=x[i];
    }
    Winsorized_Mean=sum/n;
    printf("The winsorized mean is : %.2f\n",Winsorized_Mean);
    return 0;
}