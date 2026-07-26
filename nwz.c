#include<stdio.h>
int main()
{
  int i,n;
  scanf("%d",&n);
  int arr[n];
  
  printf("enter the integers:");
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
    }
    
    for(i=0;i<n;i++)
    {
       if(arr[i]<0)
      {
        arr[i]=0;
      }
    }
        for(i=0;i<n;i++)
        {
        printf("%d ",arr[i]);
        
        } 
        }
