#include <stdio.h>
int main(){
    char name[5];
    int rno;
    int age;
    int marks;

    printf("Enter Your Name :");
    scanf("%s", &name);
    printf("Enter Your Roll no.:");
    scanf("%d", &rno);
    printf("Enter Your age :");
    scanf("%d", &age);
    printf("Enter Your 12th Marks :");
    scanf("%d", &marks);

    printf("Your Brief Bio: \nYou are %s .\nYour Roll number is %d .\nYour age is %d \nYou have %d marks ",name,rno,age,marks);
    return 0;
}