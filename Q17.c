#include <stdio.h>

int main() {
    int n, i, j;
    
    printf("Enter number of product IDs: ");
    scanf("%d", &n);

    int sales[n];
    int freq[n];

    printf("Enter product IDs: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &sales[i]);
        freq[i] = 0;
    }

    for (i = 0; i < n; i++) {
        if (freq[i] == -1)
            continue;

        freq[i] = 1;

        for (j = i + 1; j < n; j++) {
            if (sales[i] == sales[j]) {
                freq[i]++;
                freq[j] = -1;
            }
        }
    }

    int maxFreq = 0;
    int result = sales[0];

    for (i = 0; i < n; i++) {
        if (freq[i] > maxFreq ||
            (freq[i] == maxFreq && sales[i] < result)) {
            maxFreq = freq[i];
            result = sales[i];
        }
    }

    printf("Most popular item: %d\n", result);

    return 0;
}