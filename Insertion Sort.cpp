/* Write a C program to perform Insertion Sort */
#include <stdio.h>
int main()
{
	int i, j, n, key;
	printf("enter the size of array: \n");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements: \n");
	for(i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1; i<n; i++)	// Starts from index [1] //
	{
		key=a[i]; 
		j=i-1;
		while(j>=0 && a[j]>key)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=key;
	}
	printf("Array in assending order: \n");
	
	for(i=0; i<n; i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}
