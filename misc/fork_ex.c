#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
    if (!fork()) printf("GATE2024\n");
    if (!fork()) printf("GATE2024\n");
    return 0;
}