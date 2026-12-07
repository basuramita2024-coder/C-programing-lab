/* Write a C program to perform Bubble Short */
#include <stdio.h>
int main()
{
	int i, j, n, temp;
	printf("enter the size of array: ");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements: ");
	for(i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
	}
	//Bubble Short//
	for(i=0; i<n; i++)
	{
		for(j=0; j<n-1; j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("Sorted Array: ");
		for(i=0; i<n; i++)
		{
			printf("%d ", a[i]);
		}	
	return 0;
}
