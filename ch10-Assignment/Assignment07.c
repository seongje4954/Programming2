/*날짜에서 월은 1~12사이의 값이다. 월을 나타내는 열거체와 열거 상수를 정의하고, 이 열거체를 이용하도록 DATE 구조체의 정의를 변경하시오.
날짜를 "Jan 1 2022"형식으로 출력하는 print_date_eng 함수를 정의하시오. set_as_today 함수와 print_date_eng 함수를 이용해서
오늘 날짜를 영어식 표기법으로 출력하는 프로그램을 작성하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>

typedef enum {
    Jan = 1, Feb, Mar, Apr, May, Jun,
    Jul, Aug, Sep, Oct, Nov, Dec
} MONTH;

typedef struct {
    int year;
    MONTH month;
    int day;
} DATE;

void set_as_today(DATE* d) {
    time_t t = time(NULL);
    struct tm* now = localtime(&t);
    d->year = now->tm_year + 1900;
    d->month = now->tm_mon + 1;
    d->day = now->tm_mday;
}

void print_date_eng(DATE d) {
    const char* month_names[] = {
        "", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };
    printf("Today is %s %d %d\n", month_names[d.month], d.day, d.year);
}

int main() {
    DATE today;
    set_as_today(&today);
    print_date_eng(today);
    return 0;
}