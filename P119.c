#include <stdio.h>

int main() {
    // Open for writing
    FILE *file = fopen("myfile1.txt", "w");
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }
    fprintf(file, "Hello, File!\n");
    fputs("Another line.\n", file);
    fclose(file);
    return 0;
}
