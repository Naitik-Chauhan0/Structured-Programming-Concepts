#include <stdio.h>
#include <string.h>
    struct studentInfo{
        char name[50];
        long int Rollno;
        float marks;
    };
int main(){
    struct studentInfo s1; //s1 is the Representative name 
    strcpy(s1.name,"Phool_Kumari");
    s1.marks=97.47;
    s1.Rollno=911;
    printf("%s\n",s1.name);
    printf("%ld\n",s1.Rollno);
    printf("%.2f\n",s1.marks);
}