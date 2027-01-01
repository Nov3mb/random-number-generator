#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void clearScreen() {
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

int main() {

	int min = 0;
	int max = 0;
	char choice = '\0';

	srand(time(NULL));

	do {
		clearScreen();

		printf("===== RANDOM NUMBER GENERATOR =====\n");
		printf("Enter the min and max value: ");
		scanf("%d %d", &min, &max);

		if (min > max) {
			printf("Min value cannot be greater than max value.");
		}

		else {

			int randomNum = rand() % (max - min + 1) + min;

			printf("\nRandom number between min and max: %d\n", randomNum);

		}
			
		do {
			printf("\nGenerate another number? (y/n): ");
			scanf(" %c", &choice);

			int c;
			while ((c = getchar()) != '\n' && c != EOF);

			if (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N') {

				printf("Invalid input. Please enter 'y' or 'n'.\n");
			}

		 } while (choice != 'y' && choice != 'Y' && choice != 'n' && choice != 'N');

	
	} while (choice == 'y' || choice == 'Y');

	printf("\nExiting program...\n");
	return 0;
}
