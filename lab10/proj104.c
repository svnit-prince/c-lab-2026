#include <stdio.h>

enum color { RED, GREEN, BLUE, YELLOW, BLACK, WHITE };

int main()
{
    enum color c;
    int choice;

    printf("0-RED 1-GREEN 2-BLUE 3-YELLOW 4-BLACK 5-WHITE\n");
    printf("enter color number ");
    scanf("%d", &choice);
    c = (enum color)choice;

    switch (c)
    {
    case RED:
        printf("hexadecimal code of RED = #FF0000");
        break;
    case GREEN:
        printf("hexadecimal code of GREEN = #00FF00");
        break;
    case BLUE:
        printf("hexadecimal code of BLUE = #0000FF");
        break;
    case YELLOW:
        printf("hexadecimal code of YELLOW = #FFFF00");
        break;
    case BLACK:
        printf("hexadecimal code of BLACK = #000000");
        break;
    case WHITE:
        printf("hexadecimal code of WHITE = #FFFFFF");
        break;
    default:
        printf("invalid color number");
    }
    return 0;
}
