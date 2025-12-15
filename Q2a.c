#include<stdio.h>
int main()
{
    int a[100],i,j,n,min;
    printf("enter a number:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    scanf("%d",&a[i]);

    min=a[0];
    for(i=0;i<n;i++)
    {
        if(a[i]<min)
        min=a[i];
    }
    printf("minium is %d",min);
    return 0;
}