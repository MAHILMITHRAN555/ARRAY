#include<stdio.h>
int main()
{
  int n,i,pos;
  scanf("%d",&n);
  int temp;
  printf("enter the elements:");
  int arr[n];
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
  }
  for(i=0;i<n;i++)
  {
    pos=arr[i];
    break;
    }
 
   
   for(i=0;i<n;i++)
   { 
         
    arr[i]=arr[i+1];
    }
    
   arr[n-1]=pos;
      
    for(i=0;i<n;i++)
    {  
      printf("%d",arr[i]);
      }
           
      }
      
      

