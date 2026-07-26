#include<stdio.h>
int main()
{
   int i,n;
   scanf("%d",&n);
   int arr[n];
   
   printf("enter the integers:");
   for(i = 0; i < n; i++)
{    
    scanf("%d", &arr[i]);
}
    int max1=0;
    int max2=0;
    
    
    for(i=0;i<n;i++)
    {
       if(max1<=arr[i])
       {
         max1=arr[i];
       }
       }
       
       
       for(i=0;i<n;i++)
       {
        if(max1==arr[i])
        {  
         continue;
         }
           if(max2<arr[i])
           {
            max2=arr[i];
            }
          }
          printf("%d\n",max1);
          printf("%d",max2);
        }
        
          
          
         
          
      
    
