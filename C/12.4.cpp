#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef struct {
    int strength;
    int agility;
    int health;
    double bonus;
} Fighter;
Fighter createFighter() {
    Fighter fighter;
    fighter.strength = rand() % 101;
    fighter.agility = rand() % 101;
    fighter.health = rand() % 101;
    fighter.bonus = 0.0;
    return fighter;
}
double totalStats(Fighter fighter) {
    return fighter.strength + fighter.agility + fighter.health + fighter.bonus;
}
void updateStats(Fighter* winner, Fighter* loser) {
    winner->strength *= 1.02;
    winner->agility *= 1.02;
    winner->health *= 1.02;
    loser->strength *= 1.01;
    loser->agility *= 1.01;
    loser->health *= 1.01;
    winner->bonus += (rand() % 101) / 100.0;
    loser->bonus += (rand() % 101) / 100.0;
}
void arena(Fighter* fighter1, Fighter* fighter2) {
    double total1 = totalStats(*fighter1);
    double total2 = totalStats(*fighter2);
    if (total1 > total2) {
        updateStats(fighter1, fighter2);
    } else {
        updateStats(fighter2, fighter1);
    }
}
void printFighter(Fighter fighter, const char* name) {
    printf("%s - Strength: %d, Agility: %d, Health: %d, Bonus: %.2f\n",
           name, fighter.strength, fighter.agility, fighter.health, fighter.bonus);
}

int main() {
    srand(time(NULL));
    Fighter fighter1 = createFighter();
    Fighter fighter2 = createFighter();
    Fighter fighter3 = createFighter();
    printf("Initial Stats:\n");
    printFighter(fighter1, "Fighter 1");
    printFighter(fighter2, "Fighter 2");
    printFighter(fighter3, "Fighter 3");
    int rounds;
    printf("\nEnter the number of rounds: ");
    scanf("%d", &rounds);
    for (int i = 0; i < rounds; i++) {
        printf("\nRound %d:\n", i + 1);
        arena(&fighter1, &fighter2);
        printf("Match: Fighter 1 vs Fighter 2\n");
        printFighter(fighter1, "Fighter 1");
        printFighter(fighter2, "Fighter 2");
        arena(&fighter2, &fighter3);
        printf("Match: Fighter 2 vs Fighter 3\n");
        printFighter(fighter2, "Fighter 2");
        printFighter(fighter3, "Fighter 3");
        arena(&fighter1, &fighter3);
        printf("Match: Fighter 1 vs Fighter 3\n");
        printFighter(fighter1, "Fighter 1");
        printFighter(fighter3, "Fighter 3");
    }
    printf("\nFinal Stats:\n");
    printFighter(fighter1, "Fighter 1");
    printFighter(fighter2, "Fighter 2");
    printFighter(fighter3, "Fighter 3");
    return 0;
}
