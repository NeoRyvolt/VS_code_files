#include <stdio.h>
#include <string.h>
#include<conio.h>
#define FLAG 'F'  // Frame delimiter for Character Stuffing
#define ESC  'E'  // Escape character

// Function for Character Stuffing
void characterStuffing(char *input) {
    int i;
    printf("\nCharacter Stuffing:\n");
    printf("Original Data: %s\n", input);

    printf("Stuffed Data: %c", FLAG);  // Start frame
	for (i = 0; i < strlen(input); i++) {
	if (input[i] == FLAG || input[i] == ESC) {
            printf("%c", ESC);  // Insert escape character
        }
        printf("%c", input[i]);
    }
    printf("%c\n", FLAG);  // End frame
}

// Function for Bit Stuffing
void bitStuffing(char *input) {
    int i,count=0;
    printf("\nBit Stuffing:\n");
    printf("Original Data: %s\n", input);

    printf("Stuffed Data: ");


    for (i = 0; i< strlen(input); i++) {
        if (input[i] == '1') {
            count++;
            printf("1");
            if (count == 5) { // If 5 consecutive 1s, insert 0
                printf("0");
                count = 0;
            }
        } else {
            printf("0");
            count = 0;  // Reset counter if '0' is found
        }
    }
    printf("\n");
}

void main() {
    char input[50];

    // Input string for character stuffing
    printf("Enter data for Character Stuffing (without spaces): ");
    scanf("%s", input);
    characterStuffing(input);

    // Input string for bit stuffing (should contain only 0s and 1s)
    printf("\nEnter binary data for Bit Stuffing: ");
    scanf("%s", input);
    bitStuffing(input);

    getch();
}
