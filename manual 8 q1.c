#include <stdio.h>

int main(){
    
    int temp[5][7];
    int i = 0, j = 0;
    float average[5] = {0};
    
    printf("Enter temperature for 5 cities (for 7 days)\n\n");
    
    for(i = 0; i < 5; i++){
        printf("City %d:", i + 1);
        printf("\n");
        for(j = 0; j < 7; j++){
            printf("Enter temperature for day %d: ", j + 1);
            scanf("%d", &temp[i][j]);
        }
        printf("\n\n");
    }   
    
    for(i = 0; i < 5; i++){
        for(j = 0; j < 7; j++){
            average[i] += temp[i][j];
        }
        average[i] = average[i]/7;
        
    }   
    for(i = 0; i < 5; i++){
        printf("The average temperature for city %d is: %.2f \n",i+1, average[i]);
    } 
    
    float highest_temp = 0;
    int h; 
    
    for (i = 0; i < 4; i++){
    	if (average[i] > highest_temp){
    	highest_temp = average[i];
    	h = i;	
		}
    		
	}
    
    printf("City %d has the highest weekly average temperature (%.2f).", h+1, highest_temp);
    return 0;
}
