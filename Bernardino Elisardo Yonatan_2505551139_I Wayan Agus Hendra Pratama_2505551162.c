#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int A;
    int B;
    scanf("%d", &A);
    scanf("%d", &B);
    int n = B - A + 1;
    int sum = (n*(A + B))/2;
    printf("%d\n", sum);

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
