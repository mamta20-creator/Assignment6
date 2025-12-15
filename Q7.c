#include<stdio.h>
void reverseArray(int a[],int n)
{
    int temp,i;
    for(i=0;i<n/2;i++){
    temp=a[i];
    a[i]=a[n-1-i];
    a[n-1-i]=temp;
    }
}
int main(){
    int a[100],n,i;

    printf("enter the number of elements:");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    reverseArray(a,n);
    printf("Reversed array:\n");
    for(i=0;i<n;i++){
        printf("%d ", a[i]);
    }
    return 0;
}
