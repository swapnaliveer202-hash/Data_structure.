#include<stdio.h>
int main()
{
int a[5], i, sum = 0;
float avg;

printf("Enter 5 elements:\n");
 
 for(i=0; i<5; i++)
 {
     scanf("%d",&a[i]);
     sum = sum+a[i];
 }
  avg = (float)sum/5;
    
printf("sum = %d\n",sum);
printf("average = %.2f\n",avg);

return 0;
}
