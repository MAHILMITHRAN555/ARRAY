#include<stdio.h>
int i,n;
void traverse(int arr[],int n)
{
  for(i=n-1;i>=0;i--)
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
    traverse(arr,n);
    
    return 0;
    }  


