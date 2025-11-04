#include <stdio.h>
#include <stdlib.h>


void writeInputFile();
void processFile();
void displayFiles();

int main() {
    printf("============================================\n");
    printf("       INTEGER FILE PROCESSING PROGRAM      \n");
    printf("        PA106/G/28715/25\n");
    printf("============================================\n\n");

    writeInputFile();  
    processFile();      
    displayFiles();     

    return 0;
}

void writeInputFile() {
    FILE *file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error: Could not create input.txt\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }

    fclose(file);
    printf("\n Numbers successfully saved to input.txt\n\n");
}

// Function 2: Read integers from input.txt, calculate sum & average, write to output.txt
void processFile() {
    FILE *file = fopen("input.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open input.txt\n");
        exit(1);
    }

    FILE *outfile = fopen("output.txt", "w");
    if (outfile == NULL) {
        printf("Error: Could not create output.txt\n");
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(file, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    float average = (float)sum / count;

    fprintf(outfile, "Sum = %d\n", sum);
    fprintf(outfile, "Average = %.2f\n", average);

    fclose(file);
    fclose(outfile);

    printf(" Results successfully saved to output.txt\n\n");
}


void displayFiles() {
    char ch;
    FILE *file;

    printf("===== Contents of input.txt =====\n");
    file = fopen("input.txt", "r");
    if (file == NULL) {
        printf("Error: Unable to open input.txt\n");
        exit(1);
    }
    while ((ch = fgetc(file)) != EOF)
        putchar(ch);
    fclose(file);

    printf("\n===== Contents of output.txt =====\n");
    file = fopen("output.txt", "r");
    if (file == NULL) {
        printf("Error: Unable to open output.txt\n");
        exit(1);
    }
    while ((ch = fgetc(file)) != EOF)
        putchar(ch);
    fclose(file);

    printf("\n============================================\n");
}