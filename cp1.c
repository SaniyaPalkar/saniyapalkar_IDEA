#include <stdio.h>

int isPal(int n) {
    int r = 0, t = n;
    while (t) {
        r = r * 10 + t % 10;
        t /= 10;
    }
    return r == n;
}

int main() {
    int n;
    scanf("%d", &n);
    if (isPal(n)) printf("Palindrome");
    else printf("Not Palindrome");
}
