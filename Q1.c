#include<stdio.h>
int main()
{
    int a[100],i,n,sum=0,avg;
    printf("enter a number:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    for(i=0;i<n;i++)
    sum=sum+a[i];
    printf("\n sum is %d",sum);

    avg=sum/n;

    printf("\n average is %d",avg);
    return 0;
}