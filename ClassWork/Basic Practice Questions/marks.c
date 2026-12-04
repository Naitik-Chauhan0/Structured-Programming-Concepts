#include <stdio.h>
int main(){
    float eng;
    float math;
    float cse;

    printf("Enter Your marks in English :");
    scanf("%0.2f" ,& eng);
    printf("Enter Your marks in Maths :");
    scanf("%0.2fn" ,& math);
    printf("Enter Your marks in CSE");
    scanf("%0.2f" ,& cse);

    float total = eng + math + cse ;
    printf("Your total marks are %0.2f \n",total);

    float avg = (eng + math + cse)/3.0 ;
    printf("Your marks average is :%0.2f", avg);

    return 0;
}