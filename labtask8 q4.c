#include <stdio.h>
int main(){
    int temp[3][3][3];
    int i, j, k;
    float avg_layer[3];
    int max_temp = -9999;
    int x = 0, y = 0, z = 0;
    int sum;

    printf("Enter temperatures (layer by layer):\n");

    for (i = 0; i < 3; i++) {
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                scanf("%d", &temp[i][j][k]);
            }
        }
    }

    for (i = 0; i < 3; i++) {
        sum = 0;
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                sum += temp[i][j][k];
            }
        }
        avg_layer[i] = sum/9.0;
    }

    int hottest_layer = 0;
    float max_avg = avg_layer[0];
    for (i = 1; i < 3; i++) {
        if (avg_layer[i] > max_avg) {
            max_avg = avg_layer[i];
            hottest_layer = i;
        }
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                if (temp[i][j][k] > max_temp) {
                    max_temp = temp[i][j][k];
                    x = i;
                    y = j;
                    z = k;
                }
            }
        }
    }
    printf("\nAverage temperature per layer:\n");
    for (i = 0; i < 3; i++) {
        printf("Layer %d: %.2f\n", i + 1, avg_layer[i]);
    }
    printf("\nHottest layer: %d (Average = %.2f)\n", hottest_layer + 1, max_avg);
    printf("Maximum temperature: %d at coordinates (%d, %d, %d)\n", max_temp, x, y, z);

    return 0;
}


