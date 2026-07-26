#include<stdio.h>
int main()
{
  int n,i,ele,j;
  scanf("%d",&n);
  int temp;
  printf("enter the elements:");
  int arr[n];
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
  }
  printf("enter the element:");
  scanf("%d",&ele);
   
   for(i=0;i<n;i++)
   {
       if(arr[i]==ele)
       {
      for(j=i;j<n-1;j++)
      { 
      arr[j]=arr[j+1];
      
        }
         n--; 
         i--; 
     }
     }   
      for(i=0;i<n;i++)
     {  
      printf("%d",arr[i]);
     }
           
      
      }
      
      

