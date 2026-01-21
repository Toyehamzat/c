#include <stdbool.h>
#include <stdio.h>

int main()
{
    // Use %zu is for printing `sizeof` result
    printf("sizeof(char)   = %zu\n", sizeof(char));
    printf("sizeof(short)  = %zu\n", sizeof(short));
    printf("sizeof(int)    = %zu\n", sizeof(int));
    printf("sizeof(long)   = %zu\n", sizeof(long));
    printf("sizeof(float)  = %zu\n", sizeof(float));
    printf("sizeof(double) = %zu\n", sizeof(double));
    printf("sizeof(bool)   = %zu\n", sizeof(bool));
    return 0;
}
