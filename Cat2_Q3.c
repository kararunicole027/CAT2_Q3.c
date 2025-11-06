/*
Name: Nicole Wambui Kararu
Reg no:CT101/G/26424/25
Description: cat 2 question 3
*/
#include <stdio.h>
#include <stdlib.h>

void inputToFile() {
    FILE *file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error: Could not open input.txt for writing.\n");
        exit(1);
    }

    int numbers[10];
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    for (int i = 0; i < 10; i++) {
        fprintf(file, "%d ", numbers[i]);
    }

    fclose(file);
    printf("Data written to input.txt\n");
}

void processAndWriteToFile() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "w");

    if (inputFile == NULL || outputFile == NULL) {
        printf("Error: Could not open files.\n");
        exit(1);
    }

    int numbers[10];
    int sum = 0;

    for (int i = 0; i < 10; i++) {
        fscanf(inputFile, "%d", &numbers[i]);
        sum += numbers[i];
    }

    float average = (float)sum / 10;

    fprintf(outputFile, "Sum: %d\n", sum);
    fprintf(outputFile, "Average: %.2f\n", average);

    fclose(inputFile);
    fclose(outputFile);
    printf("Results written to output.txt\n");
}

void displayFiles() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "r");

    if (inputFile == NULL || outputFile == NULL) {
        printf("Error: Could not open files for reading.\n");
        return;
    }

    printf("\n=== Contents of input.txt ===\n");
    int num;
    while (fscanf(inputFile, "%d", &num) != EOF) {
        printf("%d ", num);
    }
    printf("\n");

    printf("=== Contents of output.txt ===\n");
    while (fscanf(outputFile, "%d", &num) != EOF) {
        printf("%d ", num);
    }
    printf("\n");

    fclose(inputFile);
    fclose(outputFile);
}

int main() {
    inputToFile();
    processAndWriteToFile();
    displayFiles();

    return 0;
}
