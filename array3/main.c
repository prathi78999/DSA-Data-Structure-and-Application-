#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
   int array[10]={10,20,30,40,50,60,70,80,90};
   for(i=0;i<10;i++){
       printf("%d\n",array[i]);
   }
    for(i=0;i%2==0;i++){
        i=i*10;
    }
   for(i=0;i<10;i++){

        printf("%d\n",array[i]);
   }
    return 0;
}
