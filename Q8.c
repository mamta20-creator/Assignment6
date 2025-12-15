#include<stdio.h>
void copyArray(int source[], int destination[],int n)
{
    for(int i=0;i<n;i++)
    {
        destination[i]=source[i];
    }
}
int main()
{
    int source[100],
    destination[100],n;

    printf("Enter number of elements:");
    scanf("%d",&n);

    printf("Enter element of source array:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d", &source[i]);
    }
    copyArray(source,destination,n);

    printf("Elements of destination array:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d\n",destination[i]);
    }
    return 0;
}