#include <stdio.h>
int main()
{int p,n,i;
float r,Si;
    
i=1;
while (i<=5)
{
printf("Enter The Values of Principle amount,No of Years & Rate, respectively\n");
scanf("%d,%d,%f", &p,&n,&r);
 Si=p*n*r/100;   
  printf("Hence,The Simple Interest for Your Given Input= %f\n" ,Si); 
  i++;
   }
  return 0; 
}
