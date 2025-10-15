/*대소문자를 구분하지 않고 문자열을 비교하는 strcmp_ic 함수를 작성하시오. strcmp_ic(lhs,rhs) 함수의 리턴값은 strcmp와 마찬가지로 lhs가 rhs보다 크면 0보다 큰 값,
두 문자열이 같으면 0, lhs가 rhs보다 작으면 0보다 작은 값을 리턴한다. strcmp_ic 함수를 이용해서 입력받은 두 문자열을 비교하는 프로그램을 작성하시오.*/

#include <stdio.h>
#include <ctype.h>  

void input_strings(char lhs[], char rhs[], int size) {
    printf("첫 번째 문자열?: ");
    fgets(lhs, size, stdin);
    printf("두 번째 문자열?: ");
    fgets(rhs, size, stdin);
}

void trim_newline(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}

int strcmp_ic(const char* lhs, const char* rhs) {
    while (*lhs && *rhs) {
        char l = tolower(*lhs);
        char r = tolower(*rhs);
        if (l != r) {
            return l - r;
        }
        lhs++;
        rhs++;
    }
    return tolower(*lhs) - tolower(*rhs);
}

void print_result(int result) {
    if (result == 0) {
        printf("두 문자열은 같습니다.\n");
    }
    else if (result > 0) {
        printf("첫 번째 문자열이 더 큽니다.\n");
    }
    else {
        printf("두 번째 문자열이 더 큽니다.\n");
    }
}

int main() {
    char lhs[100], rhs[100];
    int result;

    input_strings(lhs, rhs, 100);  
    trim_newline(lhs);        
    trim_newline(rhs);
    result = strcmp_ic(lhs, rhs);
    print_result(result);          

    return 0;
}
