// print without duplicate element: 
#include<stdio.h>
 int n,i,j,k;

 
 void duplicate(int arr[],int n)
 {   
  
   for(i=0;i<n;i++)
   {
    int k=0;
     for(j=i+1;j<n;j++)
     {
        
     if(arr[i]==arr[j])
     {
       for(k=j;k<n-1;k++) 
      {
         
          arr[k]=arr[k+1];  
      }
        j--;
      n--;
     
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
  
  printf("enter the inegers:");
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
    }  
    duplicate(arr,n);
    
    return 0;
    }  


