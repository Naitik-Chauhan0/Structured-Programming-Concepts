#include <stdio.h>
int main(){
    int i=0;
    char letter;
    char word[1000];
    while((letter = getchar()) != '\n'){
    word[i] = letter;
    i++ ;
    }
    word[i]='\0';
    puts(word);
}