/*연월일을 나타내는 DATE 구조체와 DATE 구조체를 매개변수로 전달받아
날짜를 "2022/1/1"처럼 출력하는 print_date 함수를 이용해서 입력 받은 날짜를 출력하는 프로그램을 작성하시오. */

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

typedef struct {
    int year;
    int month;
    int day;
} DATE;

void print_date(DATE d) {
    printf("%d/%d/%d\n", d.year, d.month, d.day);
}

int main() {
    DATE today;

    printf("연? ");
    scanf("%d", &today.year);

    printf("월? ");
    scanf("%d", &today.month);

    printf("일? ");
    scanf("%d", &today.day);

    print_date(today);

    return 0;
}
