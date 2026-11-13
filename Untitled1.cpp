/*write a C program to display the pattern
    4
   434
  43234
 4321234
  43234
   434
    4 		*/
#include <stdio.h>
int main()
{
    int i,j,n;

    printf("Enter the value of n: ");
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
            printf("  ");

        for(j=n;j>=n-i+1;j--)
            printf("%d ",j);

        for(j=n-i+2;j<=n;j++)
            printf("%d ",j);

        printf("\n");
    }

    for(i=n-1;i>=1;i--)
    {
        for(j=1;j<=n-i;j++)
            printf("  ");

        for(j=n;j>=n-i+1;j--)
            printf("%d ",j);

        for(j=n-i+2;j<=n;j++)
            printf("%d ",j);

        printf("\n");
    }

    return 0;
}
