#include<stdio.h>
int main(){
    int sales[4][5];
    int total_s[4] = {0};
    int total_p[5] = {0};
    int i,j;
    
    for(i = 0; i < 4; i++){
        printf("Salesman %d\n", i+1);
        for(j = 0; j < 5; j++){
            printf("Product %d: ", j+1);
            scanf("%d", &sales[i][j]);
        }
    }
    
    for(i = 0; i<4; i++){
        for(j = 0; j<5; j++){
            total_s[i]+=sales[i][j];
        }
    }
    
    for(i = 0; i<4; i++){
        for(j = 0; j<5; j++){
            total_p[j]+=sales[i][j];
        }
    }
    
    int max_value = 0;
    int x; // number of sale person
    for(i = 0; i < 4; i++){
        for(j = 0; j < 5; j++){
            if(sales[i][j] > max_value){
            max_value = sales[i][j];    
            x = i + 1;
            }
        }
    }
    printf("\nTotal sales per salesman:\n\n");
    for(i = 0; i<4; i++){
         printf("Salesman %d: %d\n",i+1,total_s[i])   ;
        }
    
    printf("\nTotal sales per product:\n\n");
        for(j = 0; j<5; j++){
            printf("Product %d: %d\n",j+1,total_p[j]);
        }
    
    printf("\n\nSalesman %d sold the most expensive product worth %d\n", x, max_value);
    
    for(i = 0; i < 4; i++){
    if(total_s[i] > 10000){
        float bonus = total_s[i] * 0.10;
        printf("\n\nSalesman %d gets a bonus of Rs. %.2f\n", i + 1, bonus);
    } else {
        printf("\n\nSalesman %d gets no bonus.\n", i + 1);
    }
}
    return 0;
}
