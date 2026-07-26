#include<stdio.h>
int i,j,n;
int found=0;

void linear(int arr[],int n,int search)
{
  for(i=0;i<n;i++)
  {
   
      if(arr[i]==search)
      {
         printf("element found:%d",i);
         found=1;
         break;
         
       }
       
      }
      if(found==0)
      {
        printf("not found");
        }
     
    
    }
      
int main()
{
  int search;
  scanf("%d",&n);
  int arr[n];
  
  printf("enter the integers:");
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
   }
   printf("enter the search element:");
   scanf("%d",&search);
   linear(arr,n,search); 
   
   return 0;
   }
