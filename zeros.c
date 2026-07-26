#include<stdio.h>
int i,n,j;
int temp;



void sorted(int arr[],int n)
{

   for(i=0;i<n-1;i++)
    {
       for(j=0;j<n-1;j++)
       {
       if(arr[j]==0)
       
       { 
       
         temp=arr[j+1];
         arr[j+1]=arr[j];
         arr[j]=temp;
         }
         }
         }
         for(i=0;i<n;i++)
         {
           printf("%d",arr[i]);
           }
           }
     
int main()
{

  scanf("%d",&n);
  int arr[n];
  
  printf("enter the integers:");
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
   }
 
   sorted(arr,n);   
   return 0;
   }
   
   
   
           
