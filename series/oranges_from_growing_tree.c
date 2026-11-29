#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int i, n, term = 6;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("%d ", term);
        term = term + 5 * i;
    }

    return 0;
}
