/*입력받은 문자열에 대하여 이동할 글자 수를 입력받아 왼쪽이나 오른쪽으로 회전한 결과를 출력하는 프로그램을 작성하시오.
예를 들어 "abcdef"를 오른쪽으로 2글자 회전하면 "efabcd"가 된다. 이동할 글자 수가 음수면 왼쪽으로, 양수면 오른쪽으로 이동한다.
이동할 글자수로 0이 입력되면 프로그램을 종료한다*/

#include <stdio.h>
#include <string.h>

void rotate_string(char* str, int shift) {
    int len = strlen(str);
    if (len == 0) return;

    shift = shift % len;
    if (shift < 0) {
        shift = len + shift;  
    }

    char temp[100];
    for (int i = 0; i < len; i++) {
        temp[i] = str[(i - shift + len) % len];
    }
    temp[len] = '\0';

    strcpy(str, temp);
}

void input_string(char* str, int size) {
    printf("문자열?: ");
    fgets(str, size, stdin);
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';  
    }
}

int main() {
    char str[100];
    int shift;

    input_string(str, 100);  

    while (1) {
        printf("이동할 글자 수? ");
        scanf("%d", &shift);

        if (shift == 0) {
            break;
        }

        rotate_string(str, shift);  
        printf("회전 결과: %s\n", str);
    }

    return 0;
}
