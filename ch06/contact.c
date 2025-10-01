#include <stdio.h>

int main()
{
double arr[3] = { 1.1, 2.2, 3.3 };
double* ptr = arr;
for (int i = 0; i < 3; i++) {
    printf("arr[%d]ÀÇ ÁÖ¼Ò: %p\n", i, (ptr + i));
}

return 0;
}
