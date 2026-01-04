// editor.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *buffer = NULL;
static char *filename = NULL;

void createNewFile(const char *file) {
    if (buffer != NULL) {
        free(buffer);
        buffer = NULL;
    }

    if (filename != NULL) {
        free(filename);
        filename = NULL;
    }

    filename = strdup(file);
    buffer = (char *)malloc(1);
    buffer[0] = '\0';

    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        fprintf(stderr, "Error: Unable to create file '%s'.\n", filename);
        free(filename);
        filename = NULL;
        return;
    }

    fclose(fp);

    printf("New file '%s' created.\n", filename);
}

void openFile(const char *file) {
    FILE *fp = fopen(file, "r");
    if (fp == NULL) {
        createNewFile(file);
    } else {
        if (buffer != NULL) {
            free(buffer);
        }
        fseek(fp, 0, SEEK_END);
        long size = ftell(fp);
        rewind(fp);

        buffer = (char *)malloc(size + 1);
        fread(buffer, 1, size, fp);
        buffer[size] = '\0';

        fclose(fp);

        if (filename != NULL) {
            free(filename);
        }
        filename = strdup(file);

        printf("File '%s' opened.\n", filename);
    }
}

void saveFile() {
    if (filename == NULL) {
        printf("Error: No file opened.\n");
        return;
    }

    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printf("Error: Unable to save file.\n");
        return;
    }

    fprintf(fp, "%s", buffer);
    fclose(fp);

    printf("File '%s' saved.\n", filename);
}

void closeFile() {
    if (filename == NULL) {
        printf("No file opened.\n");
        return;
    }

    printf("Do you want to save changes before closing? (y/n): ");
    char response;
    scanf(" %c", &response);

    if (response == 'y' || response == 'Y') {
        saveFile();
    }

    free(buffer);
    buffer = NULL;

    free(filename);
    filename = NULL;

    printf("File closed.\n");
}

void compileFile() {
    if (filename == NULL) {
        printf("No file opened.\n");
        return;
    }

    char compileCommand[100];
    sprintf(compileCommand, "gcc -o compiled_file.out %s", filename);
    if (system(compileCommand) != 0) {
        printf("Compilation failed.\n");
    } else {
    printf("Compilation successful.\n");
    }

}

void runCompiledFile() {
    if (system("./compiled_file.out") != 0) {
        printf("Execution failed.\n");
    }
}

