#include <stdio.h>
#include <string.h>

int main(void) {
    char line[128], code[11], extra;
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin)) ||
        sscanf(line, "%10s %c", code, &extra) != 1 ||
        strlen(code) != 10) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        int value;
        if (code[i] >= '0' && code[i] <= '9')
            value = code[i] - '0';
        else if (i == 9 && code[i] == 'X')
            value = 10;
        else {
            fprintf(stderr, "Invalid input\n");
            return 1;
        }
        sum += (10 - i) * value;
    }
    puts(sum % 11 == 0 ? "Valid checksum" : "Invalid checksum");
    return 0;
}
