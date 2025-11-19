#include <stdio.h>

int main() {
    char names[5][50];
    int marks[5];
    int maxIndex = 0;
    int sum = 0;

    printf("Enter 5 students' names and marks:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%s %d", names[i], &marks[i]);
        sum += marks[i];

        
    }
    printf("\nNames\tMarks\n");
    printf("--------------\n");
    for (int i = 0; i < 5; i++) {
        
        printf("%s\t%d\n", names[i], marks[i]);
        
    }

    for (int i = 1; i < 5; i++) {
        if (marks[i] > marks[maxIndex])
            maxIndex = i;
    }

    printf("Top scorer: %s with %d marks\n", names[maxIndex], marks[maxIndex]);
    float avg = (float)sum/5.0;
    printf("Average: %.2f", avg);


    return 0;
}
