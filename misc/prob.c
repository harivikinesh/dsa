#include <stdio.h>
#include <string.h>

#define MAX_SIZE 10

// iterate the pattern
void Iterate(char *str, int length) {
    printf("%s\n", str);
    // -1 to ignore first run
    int head = 0, slider = -1, level = 0;

    // running combos
    // for (int j = 0; j<((length-1)>>1); j++) {
    while (head < length) {
        char output[MAX_SIZE];
        int pos = 0, valid = 1;
        for (int i=0; i<length; i++) {
            char c = str[i]+48;
            // slider with char conv
            // head points to the char to start with sliding
            // if (i < length-1 && (head & (1 << i))) {
            if ( i == slider || i == slider + head) {
                int num = (str[i]-'0')*10 + str[++i]-'0' -1;
                if (num < 26) c = 'a' + num;
                else { valid = 0; break; }
            }
            output[pos++] = c;
        }
        if (valid) {
            output[pos] = '\0';
            printf("slider = %d\thead = %d\t", slider, head);
            printf("%s\n", output);
        }
        slider++;
        if (slider == length-1 || head == length/2) {
            level++;
            head++; // moves the head to char to start sliding
            slider = 0;
        } else if (length <= 3) { head++; }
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