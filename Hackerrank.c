#include<stdio.h>

int main(){

    float sum = 0.0;
    float num;
    int i;
    for(i=0;i<10;i++){
        printf("Enter your number %d :" , i+1);
        scanf("%f",&num);
        sum+=num;
    }

printf("Your sum of 10 floating numbers:%.2f",sum);

    return 0;
}