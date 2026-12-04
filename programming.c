
#include <stdio.h>
int main(){
    float obtained_marks,total_marks,percentage;
    printf("enter the marks you obtained\n");
    scanf("%f",&obtained_marks);
    printf("enter the total marks\n");
    scanf("%f",&total_marks);
    percentage = obtained_marks/total_marks *100;

    if(total_marks<=0){
        printf("Invalid Total Marks\n");
    }
    else{
if(percentage>=40){
        printf("You've got %.2f%%-->Pass\n",percentage);

    }
    else{
        printf("You've got %.2f%%-->Fail\n",percentage);

    }
    }
    
    return 0;
}