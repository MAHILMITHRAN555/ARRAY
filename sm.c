/*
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
  
    int min1=arr[0];
    
    int min2=arr[0];
    
    
    for(i=0;i<n;i++)
    {
       if(min1>=arr[i])
       {
         min1 =arr[i];
       }
       }
        
       for(i=0;i<n;i++)
       {
        if(min1==arr[i])
        {  
         continue;
         }
           if(min2>arr[i])
           {
            min2=arr[i];
            }
          }
          printf("%d\n",min1);
          printf("%d\n",min2);
        }
        */
      
          
#include<stdio.h>
  int i,n;
  void sm(int arr[],int n)
  {
      int min1=arr[0];
    
    int min2=arr[0];  
  
    
    
    for(i=0;i<n;i++)
    {
       if(min1>=arr[i])
       {
         min1 =arr[i];
       }
       }
        
       for(i=0;i<n;i++)
       {
        if(min1==arr[i])
        {  
         continue;
         }
           if(min2>arr[i])
           {
            min2=arr[i];
            }
          }
          printf("%d\n",min1);
          printf("%d\n",min2);
        } 
        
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
      
    sm(arr,n);
    return 0;
    }
    
       
          
      
    
