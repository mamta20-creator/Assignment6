#include<stdio.h>

int linearSearch(int a[],int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(a[i]==key) return i;
    }
    return -1;

    int main()
    {
        int n,key,i,pos;
        printf("enter a number:");
        scanf("%d",&n);

        int a[n];
        
        for(i=0;i<n;i++);
        scanf("%d",&a[i]);
    }
    printf("enter a key");
    scanf("%d",&key);
    pos = linearSearch(a,n,key);

    if(pos == -1)
    printf("key not found");

    else
    printf("key found");
return 0;
}
