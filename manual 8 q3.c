#include <stdio.h>
int main() {
	
    int image[5][5];
    int sharp_image[5][5];
    int i, j;
    int pixel_value;
    int total_original = 0;
    int total_sharp = 0;
    float avg_original, avg_sharp;

    printf("Enter 5 by 5 pixel values (0 to 255):\n");

    for (i = 0; i < 5; i++){
        for (j = 0; j < 5; j++){
            scanf("%d", &pixel_value);
            if (pixel_value < 0) pixel_value = 0;
            if (pixel_value > 255) pixel_value = 255;
            image[i][j] = pixel_value;
        }
    }

    for (i = 0; i < 5; i++){
        for (j = 0; j < 5; j++){
            sharp_image[i][j] = image[i][j] * 2;
            if (sharp_image[i][j] > 255){
                sharp_image[i][j] = 255;
            }
            total_original += image[i][j];
            total_sharp += sharp_image[i][j];
        }
    }

    printf("\nOriginal Imagee:\n");
    for (i = 0; i < 5; i++){
        for (j = 0; j < 5; j++){
            printf("%d ", image[i][j]);
        }
        printf("\n");
    }

    printf("\nSharpened Image:\n");
    for (i = 0; i < 5; i++){
        for (j = 0; j < 5; j++){
            printf("%d ", sharp_image[i][j]);
        }
        printf("\n");
    }

    avg_original = (float) total_original/25;
    avg_sharp = (float) total_sharp/25;

    printf("\nAverage of original image = %.2f\n", avg_original);
    printf("Average of sharpened image = %.2f\n", avg_sharp);

    return 0;
}

