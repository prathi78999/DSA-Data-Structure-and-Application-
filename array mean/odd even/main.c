#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,a[n],sum=0,i;
    printf("enter the number of element");
    scanf("%d",&n);

    printf("enter the element");


    for(i=0;i<n;i++)
    {
        printf("element %d:",i+1);
        scanf("%d",&a[i]);

    }
    if(n%2==0){
        sum+=a[i];
    }
    printf("%d",sum);
}
