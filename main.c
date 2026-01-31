
#include <stdio.h>
#include <string.h>
#include "sheet.h"
#include "formula.h"
#include "fileio.h"

int main() {
    Sheet sheet;
    initSheet(&sheet, 10, 10);

    printf("Simple Spreadsheet Engine (C)\n");
    printf("Example: A1 = 5\n");
    printf("Example: A2 = sin(A1)\n");
    printf("Type exit to quit\n\n");

    char input[256];
    while (1) {
        printf(">> ");
        if (!fgets(input, sizeof(input), stdin)) break;
        if (strncmp(input, "exit", 4) == 0) break;

        processInput(&sheet, input);
    }

    saveSheet(&sheet, "data.txt");
    return 0;
}
