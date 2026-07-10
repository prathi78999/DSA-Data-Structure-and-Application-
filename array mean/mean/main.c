#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,sum=0,mean=0,i;
    printf("enter the number of element");
    scanf("%d",&n);

    printf("enter the element");

int a[n];
    for(i=0;i<n;i++)
    {
        printf("element %d:",i+1);
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }
    mean=sum/n;
    printf("%d",&mean);
}
