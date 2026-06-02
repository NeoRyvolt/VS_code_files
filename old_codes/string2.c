#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], result[200];

    // Input two strings from user
    printf("Enter the first string: ");
    scanf("%99s",&str1);

    printf("Enter the second string: ");
    scanf("%99s",&str2);

    // Concatenate str1 and str2
    strcpy(result, str1); // Copy str1 into result
    strcat(result, str2); // Append str2 to result

    // Print the concatenated string
    printf("Concatenated String: %s\n", result);

    return 0;
}
