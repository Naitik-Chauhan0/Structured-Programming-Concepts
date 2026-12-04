#include <stdio.h>
int main(){
    printf("Welcome To Liberty Cinema . \nHere ,you can check the finalised price of you ticket.\n");
    
    char name[10];
    printf("Write your name here :");
    scanf("%9s",& name); 

    int price ;
    printf("Enter the Price you paid online :");
    scanf("%d",& price);

    int age;
    printf("Input your age and check whether you will get discount...:");
    scanf("%d",&age);

    if (age > 65 || age <= 12){
    printf("Congratulations %s sir/madam !! You get a discount of 40 percent \n",name);

    float pricef = (price - (price)*40.0/100.0);
    printf("Your final price will be %0.2f \nYou Will recieve the money back within 15 minutes from now...", pricef);
    } else {
        printf("Sorry you cannot get the Discount");
    }
    
return 0;
}