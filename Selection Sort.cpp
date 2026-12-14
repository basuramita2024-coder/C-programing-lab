// Write a C program to perform Selection Sort //
#include <stdio.h>
int main()
{
	int n, i, j, min, temp;
	printf("enter the size of array: \n");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements: \n");
	for(i=0; i<n; i++)
	{
		scanf("%d",&a[i]);
	} 
	for(i=0; i<n-1; i++)
	{
		min=i;
			for(j=i+1;j<n;j++)
			{
				if(a[j]<a[min])
				{
					min=j;
				}
			}
			temp=a[i]; // [5,2,1,7]........temp=5 (i0) //
			a[i]=a[min]; // i0=a[min]-> i2 //
			a[min]=temp; // i2=temp-> i2=5(i0) //
		}
		printf("Array in assending order: \n");
		for(i=0; i<n; i++)
		{
			printf("%d ", a[i]);
		}
	return 0;
}

