#include<stdio.h>

int main(){
    int marks[2][3][3]; 
    int c, s, sub;
    
    for (c = 0; c < 2; c++){
        printf("Enter marks for Class %d:\n", c + 1);
        for (s = 0; s < 3; s++) {
            printf("  Student %d (enter 3 subject marks): ", s + 1);
            for (sub = 0; sub < 3; sub++) {
                scanf("%d", &marks[c][s][sub]);
            }
        }
        printf("\n");
    }
    
    int total[2][3] = {0};  
    
    for (c = 0; c < 2; c++){
        for (s = 0; s < 3; s++){
            for (sub = 0; sub < 3; sub++){
                total[c][s] += marks[c][s][sub];
            }
        }
    }
    
    int class_topper[2];
    int class_top_marks[2];
    
    for(c = 0; c < 2; c++){
        int max = total[c][0];
        int topper = 0;
        for(s = 1; s < 3; s++){
            if(total[c][s] > max){
                max = total[c][s];
                topper = s;
            }
        }
        class_topper[c] = topper;
        class_top_marks[c] = max;
    }
    
    int overall_top_class = 0;
    int overall_top_student = class_topper[0];
    int overall_top_marks = class_top_marks[0];
    
    for(c = 1; c < 2; c++){
        if(class_top_marks[c] > overall_top_marks){
            overall_top_marks = class_top_marks[c];
            overall_top_class = c;
            overall_top_student = class_topper[c];
        }
    }
    
    for(c = 0; c < 2; c++){
        printf("Top Performer of Class %d: Student %d with %d marks\n", c + 1, class_topper[c] + 1, class_top_marks[c]);
    }
    
    printf("\nOverall Top Performer: Class %d, Student %d with %d marks\n", overall_top_class + 1, overall_top_student + 1, overall_top_marks);
    
    return 0;    
}

