#include <stdio.h>

// Iterative Function for saying sorry (just in case yk)
int sorry(int x);
int main(void){
    int sorry_counter;
    printf("How many times do you have to say sorry: ");
    scanf("%i", &sorry_counter);
    if (sorry_counter >= 100 && sorry_counter < 500){
        printf("DAYUM! What'd you do for this?\n");
    }
    else if (sorry_counter >= 501 && sorry_counter <= 1000){
        printf("Yeah you're beyond cooked this time.\n");
    }
    else {
        printf("Aight man pack it up.\n");
    }
    sorry(sorry_counter); // Test 1:
    return 0;
}
int sorry(int x){
    for (int i = 0; i < x; i++){
        printf("Sorry Babe!\n");
    }
}
