#include <stdio.h>

int main() {
    int i, j, k;
    int rows=5; 
    for (k=1;i<=rows;i++) 
	{
        for (j=1;j<=i;j++)
		 {
            printf("%d ",j);
        }
        for (k=1;k<=(rows-i)*2;k++)
		 {
            printf("  "); 
        }
        for (j=i;j>=1;j--) {
            printf("%d ",j);
        }
        printf("\n");
    }

    
}
