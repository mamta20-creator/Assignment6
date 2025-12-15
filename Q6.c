#include<stdio.h>

void accept(int a[],int n)
{
    printf("Enter %d elements:",n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
}
void display(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d",a[i]);
    }
    printf("\n");
}
void sort(int a[],int n)
{
    int temp;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;i<n-i-1; j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int main()
{
    int n,i,j;
    printf("enter size of array:");
    scanf("%d",&n);
    int a[n];

    accept(a,n);

    printf("original array:");
    display(a,n);

    sort(a,n);

    printf("sorted array:");
    display(a,n);
    return 0;
}