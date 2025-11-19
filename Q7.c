#include <stdio.h>
#include <string.h>

int main() {
    char students[4][20] = {"Alice", "Bob", "Charlie", "Diana"};
    char courses[4][5][20] = {
        {"Math", ",Physics", ",English"},                
        {"Biology", ",Chemistry"},                      
        {"Physics", ",Math", ",CS", ",History"},          
        {"CS"}                                         
    };
    int courseCount[4] = {3, 2, 4, 1};

    printf("Students and Courses:\n");
    for (int i = 0; i < 4; i++) {
        printf("%s: ", students[i]);
        for (int j = 0; j < courseCount[i]; j++) {
            printf("%s ", courses[i][j]);
        }
        printf("\n");
    }

    
    printf("\nStudents taking Physics:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < courseCount[i]; j++) {
            if (strcmp(courses[i][j], "Physics") == 0) {
                printf("%s\n", students[i]);
                break;
            }
        }
    }

    
    printf("\nOverloaded Students (more than 3 courses):\n");
    for (int i = 0; i < 4; i++) {
        if (courseCount[i] > 3)
            printf("%s\n", students[i]);
    }

    return 0;
}
