// first ,mid ,last
#include<stdio.h>
int main()
{
  int n,i;
   
    scanf("%d",&n);
  int arr[n];
  
   printf("enter the numbers:");

  
  for(i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
    
   
  }
  
   int mid=n/2;
    printf("mid element:%d\n",arr[mid]);
    
    printf("last elemnet%d\n",arr[n-1]);
    
   
    printf("first element:%d\n",arr[0]);
    
    
    

  }  
  
  
    
