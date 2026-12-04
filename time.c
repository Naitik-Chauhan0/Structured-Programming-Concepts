#include <stdio.h>
#include <time.h>
int main(){
    time_t time;
    printf("%s",ctime(&time));
    return 0;
}