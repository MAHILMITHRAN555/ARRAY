#include<stdio.h>
int i,n,j;
int temp;



void sorted(int arr[],int n)
{

   for(i=0;i<n-1;i++)
    {
       for(j=i+1;j<n;j++)
       {
       if
       (arr[i]<arr[j])
       {
         temp=arr[j];
         arr[j]=arr[i];
         arr[i]=temp;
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
   
   
   
 
