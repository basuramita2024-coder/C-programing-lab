/* Write a C program to find a sum of even index and odd index element seperately*/
#include <stdio.h>
int main()
{
	int a[50], n, i, sum1=0, sum2=0 ;
	printf("Enter the number of the elements: ");
	scanf("%d", &n);
	printf("Enter the array of the elements: ");
	
	for(i=0; i<n; i++)
	{
		scanf("%d", &a[i]);
	}
	for(i=0; i<n; i++)
	{
		if(a[i] % 2 == 0)
			sum1 = sum1 + a[i];
		else
			sum2 = sum2 + a[i];
	}
	printf("Sum of even index is: %d", sum1);
	printf("\nSum of odd index is: %d", sum2);
	return 0;
}

