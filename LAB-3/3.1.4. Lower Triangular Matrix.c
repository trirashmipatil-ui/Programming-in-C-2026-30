#include <stdio.h>

int main() {
    int m, n;
    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);
    
    printf("Enter elements of matrix:\n");
    int matrix[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    if (m != n) {
        printf("Matrix must be square matrix\n");
    } else {
        int is_lower = 1;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (i < j && matrix[i][j] != 0) {
                    is_lower = 0;
}
