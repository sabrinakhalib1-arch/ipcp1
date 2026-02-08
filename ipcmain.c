#include <stdio.h>
#include "ipc.h"

int main(){
int total;
int sum;
int tot;
total=numSeconds(5,6,8);
sum=lastDigit(123454564);
tot=wholeMinutes(698);
printf("the seconds is: %d\n ", total);
printf("return last digit: %d\n" , sum);
printf("return whole numer in minutes: %d\n", tot);


    return 0;
}