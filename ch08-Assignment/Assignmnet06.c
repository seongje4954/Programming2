/*정수형 배열에 대하여 배열의 원소 중 최댓값과 최솟값을 찾는 get_min_max 함수를 정의하시오.
크기가 10인 int 배열에 대해서 원하는 값으로 초기값을 채운 다음 get_min_max 함수로 최댓값과 최솟값을 찾아서 출력하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void get_min_max(int arr[], int size, int* min, int* max) {
    *min = arr[0];
    *max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < *min) {
            *min = arr[i];
        }
        if (arr[i] > *max) {
            *max = arr[i];
        }
    }
}

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void init_array(int arr[], int size) {
    printf("배열: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
}

int main() {
    int arr[10];
    int min, max;

    init_array(arr, 10);               
    print_array(arr, 10);             
    get_min_max(arr, 10, &min, &max); 

    printf("최댓값: %d\n", max);
    printf("최솟값: %d\n", min);

    return 0;
}
