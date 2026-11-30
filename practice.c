#include <stdio.h>
int main(){
    int m1,m2,m3,obtained,total;
    float percentage;
    printf("enter the obtained marks in 3 subjects\n");
    scanf("%d%d%d",&m1,&m2,&m3);
    printf("enter the total(full) marks of the 3 subjects.\n ");
    scanf("%d",&total);
    obtained=m1+m2+m3;
    percentage=(float)obtained/total*100;
    printf("The obtained percentage is %.2f%%\n",percentage);
    if(percentage>=80){
        printf("Excellent.\n");
    }
   else if(percentage>=60){
        printf("Very good.\n");
    }
    else if(percentage>=40){
        printf("Good.\n");
    }else{
        printf("Your failed.Better luck next time.\n");
    }

    return 0;
}
// code to find whether the entered number is positive,negative or zero.
#include <stdio.h>
int main(){
    int number;
    printf("Enter a number.\n");
    scanf("%d",&number);
    if(number>0){
        printf("%d is a positive number.\n",number);

    }
    else if(number<0){
        printf("%d is a negative number.\n",number);

    }
    else{
        printf("It is zero.\n");
    }
    return 0;
}