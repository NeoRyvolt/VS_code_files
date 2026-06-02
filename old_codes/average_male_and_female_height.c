#include <stdio.h>

int main() {
    int n; // Number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    char sex;
    float height;
    float totalMaleHeight = 0;
    float totalFemaleHeight = 0;
    int maleCount = 0;
    int femaleCount = 0;

    for (int i = 0; i < n; i++) {
        printf("Enter sex (M/F) and height for student %d: ", i + 1);
        scanf(" %c %f", &sex, &height);

        if (sex == 'M' || sex == 'm') {
            totalMaleHeight += height;
            maleCount++;
        } else if (sex == 'F' || sex == 'f') {
            totalFemaleHeight += height;
            femaleCount++;
        } else {
            printf("Invalid sex code for student %d. Skipping...\n", i + 1);
        }
    }

    if (maleCount > 0) {
        printf("Average male height: %.2f\n", totalMaleHeight / maleCount);
    } else {
        printf("No male students in the class.\n");
    }

    if (femaleCount > 0) {
        printf("Average female height: %.2f\n", totalFemaleHeight / femaleCount);
    } else {
        printf("No female students in the class.\n");
    }

    return 0;
}
