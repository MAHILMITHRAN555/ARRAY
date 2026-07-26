#include<stdio.h>
int main()
{
  int i,n,j,pos,element;
  scanf("%d",&n);
  
  printf("enter the elements:");
  int arr[n+1];
  for(i=0;i<n;i++)
  {
  scanf("%d",&arr[i]);
  }
  printf("enter the position:");
  scanf("%d",&pos);
  
  printf("enter the element:");
  scanf("%d",&element);
  
    for(i=n;i>pos;i--)
    {
    arr[i]=arr[i-1];
  
     }
      arr[pos]=element;
      n++;
     
     for(i=0;i<n;i++)
     { 
         printf("%d",arr[i]);
    }  
   } 
      
  
