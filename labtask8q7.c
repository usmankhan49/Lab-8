#include<stdio.h>
int main(){
    int data[3][3];
    int key[3][3];
    int encrypted[3][3];
    int i, j;
    
    printf("Enter Data Matrix (3x3):\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &data[i][j]);
        }
    }
    
    printf("\nEnter Key Matrix (3x3):\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &key[i][j]);
        }
    }
    printf("\nEncrypted Matrix:\n");
    int max_value = 0;
    int max_i = 0, max_j = 0;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            encrypted[i][j] = (data[i][j] * key[i][j]) + (i + j);
            
            if(encrypted[i][j] > max_value){
                max_value = encrypted[i][j];
                max_i = i;
                max_j = j;
            }
            
            printf("%d\t", encrypted[i][j]);
        }
        printf("\n");
    }
    printf("\nMaximum encrypted value = %d at cell (%d,%d)\n", max_value, max_i, max_j);
    return 0;
}

