
#include <stdio.h>

int Length(char string[]) {
    int i;
    for (i=0; string[i]!='\0'; i++);
    return i;
}

void ToggleCase(char Lower, char *str) {
    for (int i = 0; str[i]!='\0'; i++) {
        signed int operand = 0;
        switch(Lower) {
            // Convert uppercase to lowercase
            case 'Y': operand = 32;
            if (str[i] >= 'A' && str[i] <= 'Z') str[i] += operand;
            break;
            // Convert lowercase to uppercase
            default: operand = -32;
            if (str[i] >= 'a' && str[i] <= 'z') str[i] += operand;
        }
    }
    printf("\nCase Inversion string is %s", str);
}

int isPalindrome(char *str, int length) {
    for (int i=0, j=length-1; i<j; i++, j--) {
        if (str[i]!=str[j]) return 0;
    }
    return 1;
}

void swap(char *a, char *b) {
    char temp=*a;
    *a = *b;
    *b = temp;
}

void permutation(char *s, int l, int h) {
    if (l==h) printf("\n%s", s);
    else {
        for (int i=l; i<=h; i++) {
            swap(s+l, s+i);
            permutation(s, l+1, h);
            swap(s+l, s+i);
        }
    }
}

int main() {
    printf("Length of string is %d", Length("Hari"));
    char string[] = "HariVickey";
    ToggleCase('Y', &string);
    ToggleCase('a', &string);
    printf("\nis %s palindrome? %d", string, isPalindrome(&string, Length(string)));
    char str[] = "madam";
    printf("\nis %s palindrome? %d", str, isPalindrome(&str, Length(str)));
    char str1[] = "ABC";
    permutation(str1, 0, Length(str1)-1);
    return 0;
}