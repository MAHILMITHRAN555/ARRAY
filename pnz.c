#include<stdio.h>

int main()
{
  int pos=0;
  int neg=0;
  int zer=0;
  int n,i;
  scanf("%d",&n);
  printf("enter the elemnets:");
  int arr[n];
  for(i=0;i<n;i++)
  {
  scanf("%d",&arr[i]);
  }
  for(i=0;i<n;i++)
  {
   if(arr[i]>0)
   {
      pos++;
   }
   else if(arr[i]<0)
   {
     neg++;
     }
    else
    {
      zer++;
      }
      
      }
      printf("postive:%d",pos);
            printf("negative:%d",neg);  
                printf("zeros:%d",zer);
      
      }
  
