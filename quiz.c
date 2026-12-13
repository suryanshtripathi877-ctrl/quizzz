#include <stdio.h>

int main() {
    int answer;
    int score = 0;

    printf("Welcome to Quiz Application\n");

    printf("\n1. Which language are we learning?");
    printf("\n1. Python");
    printf("\n2. C");
    printf("\n3. Java");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if (answer == 2) {
        printf("Correct Answer!\n");
        score++;
    } else {
        printf("Wrong Answer!\n");
    }

    printf("\n2. Which function displays output?");
    printf("\n1. scanf()");
    printf("\n2. printf()");
    printf("\n3. main()");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if (answer == 2) {
        printf("Correct Answer!\n");
        score++;
    } else {
        printf("Wrong Answer!\n");
    }

    printf("\n3. Which symbol ends a statement?");
    printf("\n1. .");
    printf("\n2. ,");
    printf("\n3. ;");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if (answer == 3) {
        printf("Correct Answer!\n");
        score++;
    } else {
        printf("Wrong Answer!\n");
    }

    printf("\nYour Final Score: %d/3", score);

    return 0;
}
