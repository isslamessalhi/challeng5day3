#include<stdio.h>
#include<stdlib.h>

int main()
{
 int i ,n  ;
   printf(" entre le nomber:\n");
   scanf("%d",&n);
   int s=0;
   for( int i =1;i<=n;i++)
   {

    s=(s+i)/2;

   }
 printf("somme : %d" ,s);






return 0;

}
