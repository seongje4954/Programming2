/*등차수열은 앞의 항에 항상 일정한 수(공차)를 더하여 만들어가는 수열이다.
 배열과 배열의크기, 공차를 매개변수로 받아서 등차수열로 배열을 채우는 arith_seq 함수를 정의하시오. 첫 번째
 항의 값은 배열의 0번 원소에 넣어서 전달한다. arith_seq 함수를 이용해서 입력받은 첫 번째 항과 공차로 크기가 10인
 정수형 배열의 대하여 등차수열을 구하고 출력하는 프로그램을 작성하시오.
 */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void arith_seq(int arr[], int size, int diff) {
    for (int i = 1; i < size; i++) {
        arr[i] = arr[i - 1] + diff;
    }
}

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[10];          
    int first, diff;

    printf("첫 번째 항?: ");
    scanf("%d", &first);
    printf("공차?: ");
    scanf("%d", &diff);

    arr[0] = first;
    arith_seq(arr, 10, diff); 
    print_array(arr, 10);     

    return 0;
}
