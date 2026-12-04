#include <stdio.h>
int main(){

    char name[100];
    printf("Enter you name :");
    fgets(name,sizeof(name),stdin);

    int perc;
    printf("Enter the percentage you got in 12th :");
    scanf("%2d",&perc);

    printf("Original tuition fees is 1000$ .");
    int discount;

    
    if(perc >= 90 && perc <= 100){
        discount=20;
        printf("But you got a discount of %d on your tuition fee.\n",discount);
    }
    if(perc >= 70 && perc < 90){
        discount=10;
        printf("And you got a discount of %d on your tuition fee.\n",discount);
    }
    if(perc < 70){
        discount = 0;
        printf("You did not get any discount on the tution fee.\n");
    }
    int stotal = 1000*(100-discount)/100;
    int age;
    printf("Enter your age here :");
    scanf("%d",&age);
    if(age <= 18){
        int total = stotal-50;
        printf("You get an additional 50$ discount on the tuition fee.\n");
        printf("You have to pay a total of %d\n",total);
    }else {
        printf("You have to pay a total of %d",stotal);
    }
return 0;
}