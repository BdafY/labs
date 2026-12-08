#include <stdio.h>
#include <stdlib.h>

int main() {

    int n;
    printf("Размер матрицы: ");
    scanf("%d", &n);

    int** a;
    int** b;
    int** c;
    int** matr1;
    int** matr2;
  
    a = malloc(n * sizeof(int*));
    b = malloc(n * sizeof(int*));
    c = malloc(n * sizeof(int*));
    matr1 = malloc(n * sizeof(int*));
    matr2 = malloc(n * sizeof(int*));

    for (int i = 0; i < n; i++) {
        a[i] = (int*)malloc(n * sizeof(int));
        b[i] = (int*)malloc(n * sizeof(int));
        c[i] = (int*)malloc(n * sizeof(int));
        matr1[i] = (int*)malloc(n * sizeof(int));
        matr2[i] = (int*)malloc(n * sizeof(int));
    }

    int count = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = count;
            count++;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            matr1[i][j] = a[i][j];
            matr2[i][j] = a[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d ", a[i][j]);
        }
        printf("\n");
    }

    int k;
    printf("\nНа сколько повернуть\n");
    printf("1 - 90\n");
    printf("2 - 180\n");
    printf("3 - 270\n");
    scanf("%d", &k);

    for (int pov = 0; pov < k; pov++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                b[j][n-1-i] = matr1[i][j];
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                c[j][i] = matr2[i][j];
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n / 2; j++) {
                int t = c[i][j];
                c[i][j] = c[i][n - 1 - j];
                c[i][n - 1 - j] = t;
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                matr1[i][j] = b[i][j];
                matr2[i][j] = c[i][j];
            }
        }
    }

    printf("\nПервый способ:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d ", b[i][j]);
        }
        printf("\n");
    }

    printf("\nВторой способ:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d ", c[i][j]);
        }
        printf("\n");
    }

    int ok = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (b[i][j] != c[i][j]) {
                ok = 0;
            }
        }
    }

    if (ok == 1) {
        printf("\nВсё хорошо\n");
    } 
    else {
        printf("\nНе хорошо\n");
    }

    for (int i = 0; i < n; i++) {
        free(a[i]);
        free(b[i]);
        free(c[i]);
        free(matr1[i]);
        free(matr2[i]);
    }
    free(a);
    free(b);
    free(c);
    free(matr1);
    free(matr2);

    return 0;
}