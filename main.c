#include <stdio.h>

int main(int argc, char *argv[]) {

    if (argc != 2) {
        printf("Usage: ayxresolve.exe <domain>\n");
        return 1;
    }

    const char *hostname = argv[1];

    printf("================================\n");
    printf("          AYX RESOLVER\n");
    printf("================================\n");

    printf("Domain: %s\n", hostname);

    return 0;
}
