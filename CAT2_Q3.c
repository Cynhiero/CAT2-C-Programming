/*
Name: Njogu Cynthia Wangui
Reg No: PA106/G/29296/25
Description: Program that reads a list of integers from a file, processes them, and wrotes the results to a different file.
*/

#include <stdio.h>
#include <stdlib.h>


void writeInputToFile() {1111qsnx
    FILE *file = fopen("input.txt", "w");
    
    
    if (file == NULL) {
        printf("Error: Could not create input.txt file!\n");
        return;
    }
    
    int numbers[10];
    printf("Enter 10 integers:\n");
    
    int i = 0;
    while (i < 10) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
        fprintf(file, "%d\n", numbers[i]);
        i++;
    }
    
    fclose(file);
    printf("10 integers successfully written to input.txt\n\n");
}


void processAndWriteOutput() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "w");
    
    
    if (inputFile == NULL) {
        printf("Error: Could not open input.txt for reading!\n");
        return;
    }
    
    if (outputFile == NULL) {
        printf("Error: Could not create output.txt file!\n");
        fclose(inputFile);
        return;
    }
    
    int numbers[10];
    int sum = 0;
    int count = 0;
    
    
    while (count < 10 && fscanf(inputFile, "%d", &numbers[count]) == 1) {
        sum += numbers[count];
        count++;
    }
    

    float average = (count > 0) ? (float)sum / count : 0;
    
    
    fprintf(outputFile, "Sum: %d\n", sum);
    fprintf(outputFile, "Average: %.2f\n", average);
    
    fclose(inputFile);
    fclose(outputFile);
    
    printf("Sum and average successfully written to output.txt\n\n");
}


void displayFileContents() {
    FILE *inputFile = fopen("input.txt", "r");
    FILE *outputFile = fopen("output.txt", "r");
    

    if (inputFile == NULL) {
        printf("Error: Could not open input.txt for reading!\n");
        return;
    }
    
    if (outputFile == NULL) {
        printf("Error: Could not open output.txt for reading!\n");
        fclose(inputFile);
        return;
    }
    
    
    printf("=== Contents of input.txt ===\n");
    int number;
    int count = 1;
    
    while (fscanf(inputFile, "%d", &number) == 1) {
        printf("Number %d: %d\n", count, number);
        count++;
    }
    printf("\n");
    

    printf("=== Contents of output.txt ===\n");
    char line[100];
    
    while (fgets(line, sizeof(line), outputFile) != NULL) {
        printf("%s", line);
    }
    printf("\n");
    
    fclose(inputFile);
    fclose(outputFile);
}

int main() {
    int choice;
    
    do {
        printf("=== Integer File Processing Program ===\n");
        printf("1. Input 10 integers and save to input.txt\n");
        printf("2. Process numbers and save results to output.txt\n");
        printf("3. Display contents of both files\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                writeInputToFile();
                break;
            case 2:
                processAndWriteOutput();
                break;
            case 3:
                displayFileContents();
                break;
            case 4:
                printf("Exiting program. Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Please enter 1-4.\n\n");
        }
    } while (choice != 4);
    
    return 0;
}