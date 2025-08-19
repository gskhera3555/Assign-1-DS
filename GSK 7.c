#include<stdio.h>

int main() {
    int a[10][10], b[10], c[10], i, j, m, n;

    printf("Enter the dimensions of the matrix :\n");
    scanf("%d%d", &m, &n);

    printf("Enter the elements into the matrix:\n");
    for(i = 0; i < m; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < m; i++) {
        b[i] = 0;
        for(j = 0; j < n; j++) {
            b[i] += a[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        c[i] = 0;
        for(j = 0; j < m; j++) {
            c[i] += a[j][i];
        }
    }

    printf("Sum of rows:\n");
    for(i = 0; i < m; i++) {
        printf("Row %d: %d\n", i + 1, b[i]);
    }

    printf("Sum of columns:\n");
    for(i = 0; i < n; i++)
	 {
        printf("Column %d: %d\n", i + 1, c[i]);
  }

    return 0;
}
