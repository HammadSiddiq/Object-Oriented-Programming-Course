// minedit.c
#include <stdio.h>
#include <string.h>
#include "editor.h"

#define MAX_COMMAND_SIZE 10

void printMenu() {
    printf("MinEdit Menu:\n");
    printf("1. Create New File\n");
    printf("2. Open File\n");
    printf("3. Save File\n");
    printf("4. Close File\n");
    printf("5. Compile File\n");
    printf("6. Run Compiled File\n");
    printf("0. Exit\n");
    printf("Choose an option: ");
}

int main() {
    char command[MAX_COMMAND_SIZE];
    char filename[100];

    while (1) {
        printMenu();

        scanf("%s", command);

        switch (command[0]) {
            case '1':
                printf("Enter the filename: ");
                scanf("%s", filename);
                createNewFile(filename);
                break;
            case '2':
                printf("Enter the filename: ");
                scanf("%s", filename);
                openFile(filename);
                break;
            case '3':
                saveFile();
                break;
            case '4':
                closeFile();
                break;
            case '5':
                compileFile();
                break;
            case '6':
                runCompiledFile();
                break;
            case '0':
                printf("Exiting MinEdit.\n");
                return 0;
            default:
                printf("Invalid option. Try again.\n");
        }
    }

    return 0;
}

