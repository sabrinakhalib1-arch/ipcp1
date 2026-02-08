#include "ipc.h"

int numSeconds(int hours, int minutes, int seconds){
int totalhour;
int totalmin;
totalhour=hours*3600;
totalmin=minutes*60;
seconds=totalmin+totalhour+seconds;
return seconds;
}

int lastDigit(int number) {
int sum;
sum=number%10;

return sum;
}

int wholeMinutes(int seconds) {
    int tot;
    
    tot=seconds/60;
    return tot;

}