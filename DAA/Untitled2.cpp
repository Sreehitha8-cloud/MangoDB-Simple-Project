#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if(n >= 1) printf("%d ", t1);
    if(n >= 2) printf("%d ", t2);

    for(int i = 3; i <= n; i++) {
        next = t1 + t2;
        printf("%d ", next);
        t1 = t2;
        t2 = next;
    }

    return 0;
}
