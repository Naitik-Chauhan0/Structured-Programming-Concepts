#include <stdio.h>
int main(){
    int units; // electricity bill
    printf("Enter the number of units consumed :");
    scanf("%d",&units);                             
    int subbill;
    subbill = (units <=100 )?units*2:
                (units <=300)?100*2 + (units-100)*3:
                (units <=600)?100*2 + 200*3 + (units-300)*5:
                100*2 + 200*3 + 300*5 + (units-600)*7;
    float surcharge;
    surcharge = (subbill >2000)?subbill*0.10:0;
    int bill = subbill + surcharge + 100;
    printf("You have to pay : %d",bill);
return 0;
}
