#include <stdio.h>
#include <stdlib.h>

void mainMenu();
void startGame();
void viewScores();
void exitProgram();

void mainMenu() {
  int choice;
  while (1) { 
system("cls")
  printf("=== Joc de tip Spnzurtoarea  ===\n");
  printf("1. Start Game\n");
  printf("2. Exit\n");
  printf("Select an option: ");
  scanf("%d", &choice);

    switch (choice) {
            case 1: startGame(); break;
            case 2: viewScores(); break;
            case 3: exitProgram(); return;
     default: 
     printf("Invalid option! Press Enter to try again.\n"); 
     getchar(); 
    } 
  }

void startGame() {
  system("cls");
  printf("Game logic will be implemented in Lab3.\n");
  printf("Press Enter to return to main menu...");
 getchar();
}

void viewScores() {
    system("cls");
    printf("=== VIEW SCORES ===\n");
    printf("Score viewing will be implemented in Lab3.\n");
    printf("Press Enter to return to main menu...");
    getchar();

void exitProgram() {
    system("cls");
    printf("Exiting program. Goodbye!\n");
}

int main() {
    mainMenu();
    return 0;
}
  
