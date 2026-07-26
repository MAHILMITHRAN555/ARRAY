// counts duplicate:
#include<stdio.h>
 int n,i,j,k;

 
 void freq(int arr[],int n)
 {   
  
   for(i=0;i<n;i++)
   {
      if(arr[i]==-1)
      {
        continue;
        }
    int k=1;
     for(j=i+1;j<n;j++)
     {
     
        
     if(arr[i]==arr[j])
     { 
       k++;
        arr[j]=-1;
       }
       }
       printf("%d:%d\n",arr[i],k);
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
    freq(arr,n);
    
    return 0;
    }  
    
    
    
    for(i=0;i<n;i++)
    {
    int k=1;
       for(j=i+1;j<n;j++)
       {
          if(arr[i]==arr[i+1])
          {
            k++;
            arr[j]==-1;
            }
            }
            }


