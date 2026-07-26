#include<stdio.h>
int main()
{
   int i,j;
   int k=0;
   int n1,n2;
   scanf("%d",&n1);
   scanf("%d",&n2);
   
   printf("enter the array1 elements:");
   int arr1[n1];
   
   for(i=0;i<n1;i++)
   {
   scanf("%d",&arr1[i]);
   }
   
   
   printf("enter the array 2 elements:");
   int arr2[n2];
    for(j=0;j<n2;j++)
    {
      scanf("%d",&arr2[j]);
    }
    
    

  int n3=n1+n2;
  int arr3[n3]={};
  for(i=0;i<n1;i++)
  {
     arr3[k]=arr1[i];
     k++;
     }
    for(j=0;j<n2;j++)
    {
       arr3[k]=arr2[j];
       k++;
    }
    
    for(k=0;k<n3;k++)
    {
      printf("%d",arr3[k]);
      
      }
    }
