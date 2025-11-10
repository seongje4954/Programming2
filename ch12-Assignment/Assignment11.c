/*CONTACT 구조체를 이용한 연락처 관리 프로그램에 텍스트 파일에서 연락처를 로딩하는 기능을 추가한다.
텍스트 파일에 정해진 형식으로 연락처를 저장하고 이 파일을 읽어서 CONTACT 구조체 배열을 생성하도록 프로그램을 작성하시오.
CONTACT 구조체 배열은 동적 메모리에 생성한다.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 100

struct CONTACT {
    char name[SIZE];
    unsigned int num;
};

int main(void) {
    char text_filename[SIZE];
    char name[SIZE];
    int struct_size = 5;
    FILE* fp;

    printf("연락처 파일명? ");
    gets_s(text_filename, SIZE);
    fp = fopen(text_filename, "r");

    CONTACT* arr;
    arr = (struct CONTACT*)malloc(sizeof(struct CONTACT) * struct_size);

    for (int i = 0; i < struct_size; i++) {
        fscanf(fp, "%s%d", &arr[i].name, &arr[i].num);
    }
    fclose(fp);
    printf("%d개의 연락처를 로딩했습니다.\n", struct_size);

    for (;;) {
    start:
        printf("이름(. 입력 시 종료)? ");
        scanf("%s", name);
        if (*name == '.')
            break;
        for (int i = 0; i < struct_size; i++) {
            if (!strcmp(name, arr[i].name)) {
                printf("%s의 전화번호 %d로 전화를 겁니다....\n", arr[i].name, arr[i].num);
                goto start;
            }
        }
        printf("연락처를 찾을 수 없습니다.\n");
    }
}
