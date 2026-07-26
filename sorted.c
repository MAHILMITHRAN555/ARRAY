#include<stdio.h>
int i,n,j;



void sorted(int arr[],int n)
{
    int flag=0;
   for(i=0;i<n-1;i++)
  {

        if(arr[i]<arr[i+1])
        {
          flag++;        
          }
          }
          if(flag==n-1)   
                 {
            printf("sorted");
            }
          else
          {
          
           printf("not sorted");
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
   
   
   
   /*to keep sorted dont apply condition flag=1
   ex: 
   
   12 20 50 40 30 
   
   for first condtion even it becomes one ,then after false condtion also one so not sorted condition will not print */
