#include <stdio.h>

void inputMatrix(int r, int c, int mat[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
}

void printMatrix(int r, int c, int mat[r][c]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int m, int n, int a[m][n], int b[m][n], int res[m][n]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            res[i][j] = a[i][j] + b[i][j];
        }
    }
}

void subtractMatrices(int m, int n, int a[m][n], int b[m][n], int res[m][n]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            res[i][j] = a[i][j] - b[i][j];
        }
    }
}

void multiplyMatrices(int m, int n, int q, int a[m][n], int b[n][q], int res[m][q]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < q; j++) {
            res[i][j] = 0;
            for (int k = 0; k < n; k++) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void transposeMatrix(int r, int c, int mat[r][c], int res[c][r]) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            res[j][i] = mat[i][j];
        }
    }
}

int main() {
    int m, n, p, q, choice;

    printf("Enter size of first matrix (m n): ");
    scanf("%d %d", &m, &n);
    printf("Enter size of second matrix (p q): ");
    scanf("%d %d", &p, &q);

    int a[m][n], b[p][q];

    printf("Enter elements of first %d*%d matrix:\n", m, n);
    inputMatrix(m, n, a);
    printf("Enter elements of second %d*%d matrix:\n", p, q);
    inputMatrix(p, q, b);

    while (1) {
        printf("\n--- Choose Operation ---\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Transpose of both matrices\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) {
            printf("Exiting program.\n");
            break;
        } else if (choice == 1) {
            if (m != p || n != q) {
                printf("Matrices are not valid for addition (m*n must equal p*q).\n");
            } else {
                int res[m][n];
                addMatrices(m, n, a, b, res);
                printf("Result of Addition (%d*%d):\n", m, n);
                printMatrix(m, n, res);
            }
        } else if (choice == 2) {
            if (m != p || n != q) {
                printf("Matrices are not valid for subtraction (m*n must equal p*q).\n");
            } else {
                int res[m][n];
                subtractMatrices(m, n, a, b, res);
                printf("Result of Subtraction (%d*%d):\n", m, n);
                printMatrix(m, n, res);
            }
        } else if (choice == 3) {
            if (n != p) {
                printf("Matrices are not valid for multiplication (n must equal p).\n");
            } else {
                int res[m][q];
                multiplyMatrices(m, n, q, a, b, res);
                printf("Result of Multiplication (%d*%d):\n", m, q);
                printMatrix(m, q, res);
            }
        } else if (choice == 4) {
            int transA[n][m], transB[q][p];
            transposeMatrix(m, n, a, transA);
            transposeMatrix(p, q, b, transB);

            printf("Transpose of first matrix (%d*%d):\n", n, m);
            printMatrix(n, m, transA);
            printf("Transpose of second matrix (%d*%d):\n", q, p);
            printMatrix(q, p, transB);
        } else {
            printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
