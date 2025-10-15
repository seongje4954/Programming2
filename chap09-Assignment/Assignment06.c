/*시간 문자열이 유효한 시간인지 확인하는 check_time_sir 함수를 작성하시오. 예를 들어
"120000"는 12:00:00에 해당하는 유효한 시간 문자열이지만 "327892"는 유효한 시간 문자열이 아니다. check_time_sir
함수를 이용해서 입력된 문자열이 올바른 시간 문자열인지 검사해서 출력하는 프로그램을 작성하시오.*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_numeric(const char* str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (!isdigit(str[i])) return 0;
    }
    return 1;
}

int check_time_sir(const char* timestr) {
    if (strlen(timestr) != 6 || !is_numeric(timestr)) {
        return 0; 
    }

    int hour = (timestr[0] - '0') * 10 + (timestr[1] - '0');
    int minute = (timestr[2] - '0') * 10 + (timestr[3] - '0');
    int second = (timestr[4] - '0') * 10 + (timestr[5] - '0');

    if (hour < 0 || hour > 23) return 0;
    if (minute < 0 || minute > 59) return 0;
    if (second < 0 || second > 59) return 0;

    return 1; 
}

void input_time(char* timestr, int size) {
    printf("시간 문자열(HHMMSS)을 입력하세요: ");
    fgets(timestr, size, stdin);
    int len = strlen(timestr);
    if (len > 0 && timestr[len - 1] == '\n') {
        timestr[len - 1] = '\0';
    }
}

void print_result(const char* timestr, int is_valid) {
    if (is_valid) {
        printf("\"%s\"는 유효한 시간 문자열입니다.\n", timestr);
    }
    else {
        printf("\"%s\"는 유효하지 않은 시간 문자열입니다.\n", timestr);
    }
}

int main() {
    char timestr[20];
    int valid;

    input_time(timestr, 20);             
    valid = check_time_sir(timestr);     
    print_result(timestr, valid);       

    return 0;
}
