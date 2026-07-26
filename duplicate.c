#include<stdio.h>
int main()
{
   int i,n,j;
  
   scanf("%d",&n);
   int arr[n];
   
   printf("enter the integers:");
   
   for(i=0;i<n;i++)
   {
      scanf("%d",&arr[i]);
     
     }
    
     for(i=0;i<n;i++)
     {
        int flag=0;
       for(j=i+1;j<n;j++)
        {
         if(arr[i]==arr[j])
         {
            int flag=1; 
            if(flag==1)
          {
           printf("duplicate:%d",arr[i]);
          
           } 
         }
          
          }
           
         
           }
           }
           
