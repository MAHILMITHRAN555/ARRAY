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
  printf("enter the position:");
  scanf("%d",&pos);
 
   
   for(i=pos;i<n;i++)
   { 
         
    arr[i]=arr[i+1];
    
    }
    
    
    n--;  
    for(i=0;i<n;i++)
    {  
      printf("%d",arr[i]);
      }
           
      }
      
      

