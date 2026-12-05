/* Write a C program to perform a Binary Search */
#include<stdio.h>
int main()
{
    int i, key, n;
    int low=0, mid, high, found=0;
    
	printf("Enter the size of the array: ");
    scanf("%d",&n);
    
    int a[n];
    
	printf("Enter the sorted elements of the array: ");
    
	for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    
	printf("Enter the key value to search: ");
    scanf("%d",&key);
   
    high=n-1;
   
    while(low<=high)
    {
    	mid=(low+high)/2;  // (10+50)/2=30  //
    	
    	if(a[mid]==key)
    	{
    		printf("Element found at position: %d\n", mid+1);
    		
    		found=1;
    		break;
		}
		else if(a[mid]<key)
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
		
		if(found==0)
		{
			printf("Element not found. \n");
		}
	}
	
	return 0;
} 
