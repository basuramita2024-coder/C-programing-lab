/* Write a C program to read multiple positive and negative elements into an array and seperate the positive and negative elements. 
Display all positive elements first followed by all negative elements. Without using sorting method or user-defined functions  */
#include <stdio.h>
int main()
{
	int a[50], n, i;
	printf("Enter the number of the elements: ");
	scanf("%d", &n);
	printf("Enter the array of the elements: ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	printf("Positive elements are: ");
	for(i=0; i<n; i++)
	{
		if(a[i]>0)
		{
			printf("%d ", a[i]);
		}
	}
	printf("\nNegative elements are: ");
	for(i=0; i<n; i++)
	{
		if(a[i]<0)
		{
			printf("%d ", a[i]);	
		}
	}
	return 0;
}
