#include <stdio.h>

enum Color
{
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main()
{
    enum Color c;

    printf("Choose a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. Yellow\n");
    printf("5. Black\n");
    printf("6. White\n");

    printf("Enter your choice: ");
    scanf("%d", (int *)&c);

    switch (c)
    {
        case RED:
            printf("Red: #FF0000");
            break;

        case GREEN:
            printf("Green: #00FF00");
            break;

        case BLUE:
            printf("Blue: #0000FF");
            break;

        case YELLOW:
            printf("Yellow: #FFFF00");
            break;

        case BLACK:
            printf("Black: #000000");
            break;

        case WHITE:
            printf("White: #FFFFFF");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

