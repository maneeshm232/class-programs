#include <stdio.h>

int main() {
    FILE *file = fopen("myfile.txt", "r");
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }
    int ch;
    while ((ch = fgetc(file)) == EOF) {
        perror("EOF Error ");
    }
    fclose(file);
    return 0;
}
