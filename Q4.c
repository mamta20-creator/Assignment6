#include<stdio.h>
int countOccurance(int a[],int n, int key)
{

    int count=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==key){
            count++;
        }
    }
    return count;
}

    int main()
    {
        int n,key,i;
        printf("enter a number");
        scanf("%d",&n);

        int a[n];

        for(i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        printf("Enter element to count:");
        scanf("%d",&key);

        int result = countOccurance(a,n,key);
        printf("Occurrence of %d:%d\n",key,result);


        return 0;

    
    }