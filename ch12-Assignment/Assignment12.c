/*11번 프로그램에 연락처 검색이 실패하는 경우 새로운 연락처를 추가하는 기능을 구현하시오.
또한, 프로그램이 종료될 때 CONTACT 구조체의 내용을 텍스트 파일로 저장하도록 처리하시오.*/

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
    char yesno;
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
        printf("연락처를 등록하시겠습니까? (Y/N)\n");
        getchar();
        scanf("%c", &yesno);
        if ((yesno == 'Y') || (yesno == 'y')) {
            strncpy(arr[struct_size].name, name, SIZE);
            printf("전화번호? ");
            scanf("%d", &arr[struct_size].num);
            struct_size++;
            goto start;
        }
    }

    fp = fopen(text_filename, "w");
    for (int i = 0; i < struct_size; i++) {
        fprintf(fp, "%s %d\n", arr[i].name, arr[i].num);
    }
    fclose(fp);