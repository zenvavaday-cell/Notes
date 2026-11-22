#include <stdio.h>

int main()
{
    // This file contains the basic syntax of all the 3 loops in C - for, while and do while
    int a;
    printf("Enter a number: ");
    scanf("%i", &a);
    printf("The number you've selected is %d", a); // Confirmation

    for(int i = 0; i < a; i++){
        printf("Für das vaterland! \n");
    }
    printf("End of for loop.\n");

    while (A <= 33){
        printf("Я не восстаю против своего Бога, я просто отвергаю его мир.\n");
        a++;
    }
    printf("End of while loop\n");

    int count = 1;
    do{
        printf("%d. カルマ・パシェンス・リベレーション\n", count);
        a++;
        count++; // Increases the counts of both the variables.
    }while(a <= 66);
   printf("End of do-while loop.");
   return 0;
}
