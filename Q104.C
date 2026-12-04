#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    CYAN,
    MAGENTA,
    BLACK,
    WHITE
};

int main() {
    int choice;
    enum Color selectedColor;

    
    printf("Select a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. Yellow\n");
    printf("5. Cyan\n");
    printf("6. Magenta\n");
    printf("7. Black\n");
    printf("8. White\n");
    printf("Enter your choice (1-8): ");
    scanf("%d", &choice);

    
    selectedColor = (enum Color)choice;

    
    switch (selectedColor) {
        case RED:
            printf("Color: Red -> Hex Code: #FF0000\n");
            break;
        case GREEN:
            printf("Color: Green -> Hex Code: #00FF00\n");
            break;
        case BLUE:
            printf("Color: Blue -> Hex Code: #0000FF\n");
            break;
        case YELLOW:
            printf("Color: Yellow -> Hex Code: #FFFF00\n");
            break;
        case CYAN:
            printf("Color: Cyan -> Hex Code: #00FFFF\n");
            break;
        case MAGENTA:
            printf("Color: Magenta -> Hex Code: #FF00FF\n");
            break;
        case BLACK:
            printf("Color: Black -> Hex Code: #000000\n");
            break;
        case WHITE:
            printf("Color: White -> Hex Code: #FFFFFF\n");
            break;
        default:
            printf("Invalid choice! Please enter a number between 1 and 8.\n");
    }

    return 0;
}
