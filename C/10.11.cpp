#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_ROLLS 100

int main() {
    int frequency[13] = {0};
    int dice1, dice2, sum;

    srand(time(NULL));

    for (int i = 0; i < NUM_ROLLS; i++) {
        dice1 = rand() % 6 + 1;
        dice2 = rand() % 6 + 1;
        sum = dice1 + dice2;
        frequency[sum]++;
    }

    printf("Thong ke tong diem dat duoc trong %d lan lang suc sac:\n", NUM_ROLLS);
    for (int i = 2; i <= 12; i++) {
        printf("Tong %2d: %2d lan\n", i, frequency[i]);
    }

    return 0;
}
