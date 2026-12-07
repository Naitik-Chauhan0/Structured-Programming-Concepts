#include <stdio.h>
#include <string.h>
    struct studentInfo{
        char name[50];
        long int Rollno;
        float marks;
    };
int main(){
    struct studentInfo s1; //s1 is the Representative name 
    scanf("%s",s1.name);
    scanf("%ld",&s1.Rollno);
    scanf("%0.2f",&s1.marks);
    printf("%s\n",s1.name);
    printf("%ld\n",s1.Rollno);
    printf("%.2f\n",s1.marks);
}