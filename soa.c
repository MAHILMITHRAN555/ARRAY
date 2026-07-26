// sum of arrays and average
#include<stdio.h>
int main()
{
  int n,i;
   int s=0;
    scanf("%d",&n);
  int arr[n];
   printf("enter the numbers:");

  
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
    s=s+arr[i];
    }
    int average=s/n;
    printf("%d\n",average);
  printf("%d",s);
  }  
    
