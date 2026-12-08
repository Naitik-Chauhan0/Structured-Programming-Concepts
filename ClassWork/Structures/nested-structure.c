#include <stdio.h>
#include <string.h>
struct address{   // This is the child structure
    char state[10];
    char city[10];
    int pin;
};
struct studentinfo{
    char name[20];
    int age;
    struct address a;
    char dob[10];
};
int main(){
    struct studentinfo s;
    s.age = 17;
    strcpy(s.name,"Parth_Chauhan");
    strcpy(s.a.state,"Haryana");
    strcpy(s.a.city,"Bhivani");
    s.a.pin = 12345;
    strcpy(s.dob,"17-2-2009");
    printf("%s %d %s %s %s %d",s.name,s.age,s.dob,s.a.state,s.a.city,s.a.pin);
}