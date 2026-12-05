// LINEAR SEARCH
// W.A.P to perform linear search
#include<stdio.h>
int main() {
	int n,i,key, found=0,a[50];
	printf("enter the size of array");
	scanf("%d",&n);
	printf("enter the array of size");
	for(int i=0; i<n; i++){
		scanf("%d",&a[i]);
	}
	printf("enter the search value");
	scanf("%d",&key);
	for(int i=0; i<n; i++) {
		if (a[i] == key){
			printf("found element%d",i+1);
		}
		found = 1;
		break;
	}
	if (found==0) {
		printf("element not found");
	}
	
	return 0;
}




