#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a[10][20];
    int i, j, m, n;
	int tong = 0;
	
    // Nhap so dong m
    printf("Nhap so dong m: ");
    scanf("%d", &m);

    // Nhap so cot n
    printf("Nhap so cot n: ");
    scanf("%d", &n);

    // Nhap cac phan tu trong mang
    i = 0;
    while ( i < m )
    {
    	j = 0;
        while (j < n)
        {
            printf("a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }

    // Xuat mang hai chieu
    printf("\nMang 2 chieu sau khi nhap:\n");
    
    i = 0;
    while ( i < m )
    {
    	j = 0;
        while (j < n)
        {
            printf("%5d", a[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
    
    // Tinh tong tung dong trong phan tu 2 chieu
    i = 0;
    while ( i < m )
    {
    	j = 0;
        while (j < n)
        {
            if(i + j == n - 1)
            {
            	tong = tong + a[i][n - i - 1];
            }
            j++;
        }
        i++;
    }
    printf("%d", tong);

    return 0;
}





