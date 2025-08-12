#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

void forking () {
    // printf("%d\n", fork());

    if (fork() == 0) {
        printf("a\n");
        if (fork() < 0) {}
        else { printf("b\n");}
        printf("c\n");
    }
    printf("d\n");
}

int main()
{
    // if (fork() > 0) printf("child\n");
    // if (fork() > 0) {
    //     printf("os\n");
    //     if (fork() < 0) {}
    //     else { printf("OS\n");}
    //     printf("OS\n");
    // }
    // printf("OS\n");
    forking();
    return 0;
}
