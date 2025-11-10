/*아이디와 패스워드가 저장된 텍스트 파일을 크기가 10인 LOGIN 구조체 배열로 읽어온 다음, 입력받은
아이디와 패스워드가 일치하면 "로그인 성공" 아니면 "로그인 실패"라고 출력하는 프로그램을
작성하시오. 텍스트 파일의 형식은 다음과 같다.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define SIZE 10

struct Login {
    char ID[SIZE];
    char Password[SIZE];
};

int main(void) {
    struct Login a[4];
    char ID[SIZE];
    char Password[SIZE];
    FILE* fp;

    fp = fopen("password.txt", "r");
    for (int i = 0; i < 4; i++) {
        fscanf(fp, "%s %s", &a[i].ID, &a[i].Password);
    }
    fclose(fp);

    for (;;) {
    start:
        printf("ID? ");
        scanf("%s", ID);
        if (*ID == '.')
            break;
        for (int i = 0; i < 4; i++) {
            if (!strcmp(ID, a[i].ID)) {
                getchar();
                printf("Password? ");
                scanf("%s", Password);
                if (!strcmp(Password, a[i].Password)) {
                    printf("Login Successful!\n");
                    goto start;
                }
                printf("Password Error!\n");
                goto start;
            }
        }
        printf("ID Error!\n");
    }
}
