#include <stdio.h>
#include <string.h>

#define MAX_SIZE 10

// iterate the pattern
void Iterate(char *str, int length) {
    printf("%s\n", str);

    int slider = -1;
    // running combos
    if (length == 1) printf("%c\n", str[0]+48); else {
        for (int i=0; i<((length-1)<<1)-1; i++) {
            char output[MAX_SIZE];
            int pos = 0, valid = 1;
            for (int j=0; j<length; j++) {
                char c = str[j]+48;
                // slider with char conv
                // head points to the char to start with sliding
                if (j < length-1 && (i && j == slider)) {
                    int num = (str[j]-'0')*10 + str[++j]-'0' - 1;
                    if (num < 26) c = 'a' + num;
                    else { valid = 0; break; }
                }
                output[pos++] = c;
            }
            if (valid) {
                output[pos] = '\0';
                printf("%s\n", output);
            }
            slider++;
            if (slider == length-1) { slider = 0; }
        }
    }
}

int main() {

    char str[MAX_SIZE];
    printf("Enter a numeral: ");
    scanf("%s", str);
    printf("Given numeral string: %s\n", str);

    int length = strlen(str);
    Iterate(str, length);

    return 0;
}