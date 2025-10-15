/*입력받은 문자열의 소문자는 대문자로, 대문자는 소문자로 변환하는 프로그램을 작성하시오.*/

#include <stdio.h>
#include <ctype.h>  

void input_string(char str[], int size) {
    printf("문자열을 입력하세요: ");
    fgets(str, size, stdin);  
}

void convert_case(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (islower(str[i])) {
            str[i] = toupper(str[i]);
        }
        else if (isupper(str[i])) {
            str[i] = tolower(str[i]);
        }
    }
}

void print_result(char str[]) {
    printf("변환된 문자열: %s\n", str);
}

int main() {
    char str[100];

    input_string(str, 100);
    convert_case(str);
    print_result(str);

    return 0;
}