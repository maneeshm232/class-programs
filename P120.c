#include <stdio.h>

int main() {
    FILE *file = fopen("myfile.txt", "a"); // Open for appending
    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }
    fprintf(file, "Appended line.\n");
    fclose(file);
    return 0;
}
