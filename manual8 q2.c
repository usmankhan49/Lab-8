#include <stdio.h>
int main(){
    
    int hospital[4][6];
    int occ = 0;
    int emp = 0;
    int i,j;
    int highest = 0;
	int h;
	int ward[4] = {0};
    
    printf("Enter room status: (Press 0 if empty and 1 if occupied)\n\n");
    for (i = 0; i < 4; i++){
        printf("Ward %d:\n", i + 1);
        for (j = 0; j < 6; j++){
            printf("Room %d: ",j + 1);
            scanf("%d", &hospital[i][j]);
            if(hospital[i][j] == 1)
            occ++;
            else 
            emp++;
        }
        printf("\n");
        
    }
    
    for(i = 0; i < 4; i++){
        for(j = 0; j < 6; j++){
        	if(hospital[i][j] == 1 ){
        		ward[i]++;//how many rooms occupied in ward i??
        	
			}
	
			}
		}
	
	for(i = 0; i < 4; i++){
		if (ward[i] > highest){
			highest = ward[i];
			h = i;
		}
	
	}	
    
    printf("Ward %d has the maximum number of occupied beds (%d).\n", h + 1, highest);
    
    printf("Total number of occupied beds: %d\n", occ);
    printf("Total number of vacant beds: %d\n", emp);
    
    if(occ < 0.6 * 24)
    printf("Increase admission drive.");
        
    return 0;
}
