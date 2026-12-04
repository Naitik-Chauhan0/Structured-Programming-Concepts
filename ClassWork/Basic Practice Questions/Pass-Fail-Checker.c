#include <stdio.h>
int main(){
    int marks;
    printf("Write you marks out of 600 :");
    scanf("%d",& marks);

    float perc = (marks/600.0)*100 ;
    printf("Your Percentage is : %0.2f\n",perc);
    if( marks > 600){
        printf("Hacker Hai Hacker....");
        return 0;
    }
    if(perc < 37){
        printf("You fail the exam ,better luck next time pal");
    } else {
        printf("You have passed \n");
    }
    if(perc > 37 && perc < 50){
        printf("But you still have a long way to go ,You need improvement...");
    }if (perc > 50){
        printf("You are on the right track ,keep improving...");
    }
    return 0;
}