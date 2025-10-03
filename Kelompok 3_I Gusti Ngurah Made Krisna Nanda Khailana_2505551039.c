#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    scanf("%d", &N);
    for(int i = 1; i<= 10; i++){
        printf("%d x %d = %d\n", N, i, N * i);
    }

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
