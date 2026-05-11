#include <stdio.h>
#include <string.h>

void compress(char* text) {
    int n = strlen(text);
    for (int i = 0; i < n; i++) {
        int count = 1;
        while (i < n - 1 && text[i] == text[i + 1]) {
            count++;
            i++;
        }
        printf("%c%d", text[i], count);
    }
}

int main() {
    char raw[] = "AAABBBCCDAA";
    printf("Original: %s\n", raw);
    printf("Compressed: ");
    compress(raw);
    printf("\n");
    return 0;
}