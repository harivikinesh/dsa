#include <stdio.h>
#include <string.h>

// Function to iterate over all possible combinations
void Iterate(char *str, int length) {
    int i, j;

    // Iterate over all possible ways of breaking the string into single or double digits
    for (i = 0; i < (1 << (length - 1)); i++) {  // Total 2^(length-1) combinations
        int valid = 1;

        for (j = 0; j < length; j++) {
            if (j < length - 1 && (i & (1 << j))) {  // Check if we take two digits together
                int num = (str[j] - '0') * 10 + (str[j + 1] - '0');
                if (num <= 26) {
                    printf("%d ", num);  // Print the two-digit number
                    j++;  // Skip the next character as it forms a pair with the current one
                } else {
                    valid = 0;  // Invalid combination, two-digit number exceeds 26
                    break;
                }
            } else {  // Single digit
                printf("%c ", str[j]);
            }
        }

        if (valid) {
            printf("\n");  // Newline after each valid combination
        }
    }
}

int main() {
    char str[] = "11213";
    int length = strlen(str);
    printf("All valid combinations:\n");
    Iterate(str, length);  // Call the function to print combinations

    return 0;
}