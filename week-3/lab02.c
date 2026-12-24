#include <stdio.h>
#include <stdlib.h>

/* big/small=r1 if r1=0 it's the GCD, if not then change big to small and small to r1 then repeat until rN is 0
(M*N)/GCD





*/

long long GCD(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    char s1[32], s2[32];
    fgets(s1, sizeof(s1), stdin);
    fgets(s2, sizeof(s2), stdin);

    long long M = atoll(s1);
    long long N = atoll(s2);
    
    long long g = GCD(M, N);
    long long lcm = M / g * N;

    printf("GCD: %lld\n", g);
    printf("LCM: %lld\n", lcm);

    return 0;
}
    
