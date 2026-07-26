#include<stdio.h>
int main()
{
  int i,n,num;
  scanf("%d",&n);
  int arr[n];
  
  printf("enter the integers:");
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
    }
    printf("enter the constant:");
    scanf("%d",&num);
    
    
    for(i=0;i<n;i++)
    {
      int mul=arr[i]*num;
      printf("%d*%d:%d\n",arr[i],num,mul);
      }
      }
