#include<stdio.h>

int main()
{
  int i,n,j;
  int sum;
  printf("enter the sum:");
  scanf("%d",&sum);
  scanf("%d",&n);
  printf("enter the elements:");
  int arr[n];
 for(i=0;i<n;i++)
 {
   scanf("%d",&arr[i]);
   }
  for(i=0;i<n;i++)
  {
   for(j=i+1;j<n;j++)
   {
      if(arr[i]+arr[j]==sum)
      { 
         printf("%d+%d=%d\n",arr[i],arr[j],arr[i]+arr[j]);
       
       }
     } 
    }
    }
     
