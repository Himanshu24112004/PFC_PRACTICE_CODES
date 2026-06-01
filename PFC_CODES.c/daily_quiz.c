#include <stdio.h>

int main() {
    int R, C;
    scanf("%d %d", &R, &C);

    int a[R][C];
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Column Averages:\n");

    int championCol = 0;
    double bestAvg = -1.0;

    for (int j = 0; j < C; j++) {
        double sum = 0.0;                 // IMPORTANT: reset for each column
        for (int i = 0; i < R; i++) {
            sum += a[i][j];
        }

        double avg = sum / R;
        printf("%.2f", avg);

        if (j != C - 1) printf(" ");

        // track champion column (max average)
        if (avg > bestAvg) {
            bestAvg = avg;
            championCol = j;
        }
    }

    printf("\nColumn Champion:\n");
    printf("%d\n", championCol);          // prints 0-based index (avg0 avg1 ...)

    return 0;
}
