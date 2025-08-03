#include <stdio.h>
#include <stdlib.h>

#define MODE 1

int main(int argc, char* argv[])
{
    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int *p = (int*) calloc(10, sizeof(int));
    int sum = 0;

    for (int i = 0; i < 1000; ++i){
        sum += i;
    }
    printf("sum = %d\n", sum);
    return 0;
}
