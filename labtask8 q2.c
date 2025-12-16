

#include<stdio.h>

int main(){
	int game[3][3];
	int i,j;
	int valid;
	
	printf("Fill the 3x3 soduku  box\n");
	for(i = 0; i < 3; i++){
		for(j = 0; j < 3; j++){
			scanf("%d", &game[i][j]);
		}
	}
	
	
	for(i = 0; i < 3; i++){
		valid = 1;
		for(j = 0; j < 3; j++){
			if(game[i][j] > 9 || game[i][j] < 1 ){
				valid = 0;
			}
		}
	}
	
		
	int x,y;
	
	for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (x = 0; x < 3; x++) {
                for (y = 0; y < 3; y++) {
                    if ((i != x || j != y) && game[i][j] == game[x][y]) {
                        valid = 0;
                    }
                }
            }
        }
    }
	
	if (valid == 1)
        printf("\nValid Grid\n");
    else
        printf("\nInvalid Grid\n");

	
	
	
	return 0;
}
