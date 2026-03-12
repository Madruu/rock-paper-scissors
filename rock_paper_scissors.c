#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void rock_paper_scissors() {
    int player_choice;
    int computer_choice;
    int computer_choices[] = {1, 2, 3};
    printf("Enter your choice (1 for rock, 2 for paper, 3 for scissors): ");
    scanf("%d", &player_choice);
    srand(time(NULL));
    computer_choice = computer_choices[rand() % 3];
    printf("Computer chose %d\n", computer_choice);
    if (player_choice == computer_choice) {
        printf("It's a tie!\n");
    }
    else if (player_choice == 1 && computer_choice == 2) {
        printf("You lose!\n");
    }
    else if (player_choice == 1 && computer_choice == 3) {
        printf("You win!\n");
    }
    else if (player_choice == 2 && computer_choice == 1) {
        printf("You win!\n");
    }
    else if (player_choice == 2 && computer_choice == 3) {
        printf("You lose!\n");
    }
    else if (player_choice == 3 && computer_choice == 1) {
        printf("You lose!\n");
    }
    else if (player_choice == 3 && computer_choice == 2) {
        printf("You win!\n");
    }
    else {
        printf("Invalid choice\n");
    }
}

int main() {
    rock_paper_scissors();
    return 0;
}