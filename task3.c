#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char input[] = "int x = 5 + y";
    char *token = strtok(input, " ");

    printf("Lexical Analysis:\n");
    while (token != NULL) {
        if (strcmp(token, "int") == 0 || strcmp(token, "return") == 0)
            printf("%s \t-> Keyword\n", token);
        else if (ispunct(*token))
            printf("%s \t-> Operator\n", token);
        else if (isalpha(*token))
            printf("%s \t-> Identifier\n", token);
        else
            printf("%s \t-> Constant\n", token);
        
        token = strtok(NULL, " ");
    }
    return 0;
}