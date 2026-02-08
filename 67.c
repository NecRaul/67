#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <n>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);
    if (n < 1) {
        puts("n must be positive");
        return 1;
    }

    for (int i = 1; i <= n; i++) {
        if (i % 6 == 0) {
            printf("Six");
        }
        if (i % 7 == 0) {
            printf("Seven");
        }
        if (i % 6 != 0 && i % 7 != 0) {
            printf("%d", i);
        }
        putchar('\n');
    }

    return 0;
}
