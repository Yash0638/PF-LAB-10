#include <stdio.h>

int main() {
    char categories[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[3][3][20] = {
        {"Fries", "Chowmin", "Raita"},
        {"Kabuli Pulao", "Biryani", "Chicken Karahi"},
        {"Faluda", "Ice Cream", "Rabri"}
    };

    float prices[3][3] = {
        {250.0, 350.0, 50.0},
        {1200.0, 400.0, 800.0},
        {70.0, 100.0, 150.0}
    };

    printf("Restaurant Menu:\n\n");

    for (int i = 0; i < 3; i++) {
        printf("%s:\n", categories[i]);
        for (int j = 0; j < 3; j++) {
            printf("  %s %.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("Budget Friendly Items (< 1000):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (prices[i][j] < 1000)
                printf("%s - %s (%.2f)\n", categories[i], items[i][j], prices[i][j]);
        }
    }

    return 0;
}
