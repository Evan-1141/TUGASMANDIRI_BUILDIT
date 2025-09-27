#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);

    int pohon, spasi;
    for (pohon = 1; pohon <= n - 1; pohon++) {
        for (spasi = 0; spasi < n - pohon - 1; spasi++) {
            printf(" ");
        }
        
        for (spasi = 0; spasi < 2 * pohon - 1; spasi++) {
            printf("*");
        }
        printf("\n");
    }

    for (spasi = 0; spasi < n - 2; spasi++) {
        printf(" ");
    }
    printf("*\n");

    return 0;
}
