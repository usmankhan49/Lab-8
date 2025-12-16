#include <stdio.h>

int main(){
    int grid[10][4];
    int i,j;
    
    printf("Enter 1 if the seat is reserved and 0 if available:\n\n");
    for(i = 0; i < 10; i++){
        printf("Row %d: ", i+1);
        for(j = 0; j < 4; j++){
            scanf("%d", &grid[i][j]);
    
        }
        printf("\n");
    }
    
    printf("Seat map 1 = Reserved, 0 = Available\n\n");
    printf("seat \t1\t2\t3\t4\n");
    for(i = 0; i < 10; i++){
        printf("\nrow %d", i + 1);
        for(j = 0; j < 4; j++){
            printf("\t%d", grid[i][j]);
        }
        printf("\n");
    }
    
   
    int booked_rows = 0;
    for(i=0; i<10;i++){
    	 int book = 1;
    	for(j=0; j<4; j++){
    		if(grid[i][j] == 0){
    			book = 0;
			} 
			
		}
    	if(book == 1){
    		booked_rows++;
		}
	}
    
    printf("Total no of booked rows = %d.", booked_rows);
    
    return 0;
}
