#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
        char kata[500][100];
    char k[100];         
    int count = 0;

    while (scanf("%s", k) != EOF) {
        int duplicate = 0;
        for (int i = 0; i < count; i++) {
            int j = 0;
            
            while (kata[i][j] == k[j] && kata[i][j] != '\0' && k[j] != '\0') {
                j++;
            }
            if (kata[i][j] == '\0' && k[j] == '\0') {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate) {
            int w = 0;
            while (k[w] != '\0') {
                kata[count][w] = k[w];
                w++;
            }
            kata[count][w] = '\0';
            count++;
        }
    }

    for (int i = 0; i < count; i++) {
        printf("%s", kata[i]);
        if (i < count - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
