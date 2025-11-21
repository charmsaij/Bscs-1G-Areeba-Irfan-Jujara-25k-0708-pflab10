#include <stdio.h>

int main()
{
    char categories[3][20] = {
        "Appetizers",
        "Main Course",
        "Desserts"};

    
    char items[3][3][30] = {
        {"Garlic Bread", "Spring Rolls", "Soup"},
        {"Burger", "Pasta", "Pizza"},
        {"Ice Cream", "Cake", "Pudding"}};

    
    float prices[3][3] = {
        {6.50, 8.00, 5.75},
        {12.00, 14.50, 11.00},
        {7.00, 9.50, 6.25}};

    printf("====== Restaurant Menu ======\n\n");
    for (int i = 0; i < 3; i++)
    {
        printf("---- %s ----\n", categories[i]);
        for (int j = 0; j < 3; j++)
        {
            printf("%s - $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    
    printf("====== Budget-Friendly Items (< $10) ======\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (prices[i][j] < 10)
            {
                printf("%s ($%.2f) - %s\n", items[i][j], prices[i][j], categories[i]);
            }
        }
    }

    return 0;
}
