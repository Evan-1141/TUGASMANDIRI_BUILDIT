#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    
    int n;
    scanf("%d", &n);

    int array[n];
    int i;
    int max = 0;
    int count = 0;
    int days[n];
    double total = 0;

    for (i = 0; i < n; i++) {
        scanf("%d", &array[i]);
        total += array[i];
        if (array[i] > max) {
            max = array[i];
        }
    }

    for (i = 0; i < n; i++) {
        if (array[i] == max) {
            days[count] = i + 1; 
            count++;
        }
    }

    double percentage = ( (double)max * count / total ) * 100.0;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days :");
    for (i = 0; i < count; i++) {
        printf(" %d", days[i]);
    }
    printf("\n");
    printf("Percentage : %.3f%%\n", percentage);
    return 0;
}
