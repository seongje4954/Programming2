/*텍스트 파일의 이름을 입력받아서 파일 내의 문자들에 대하여 영문자의 개수를 문자별로
세서 출력하는 프로그램을 작성하시오. 문자의 개수를 셀 때는 대소문자를 구분하지 않는다.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define SIZE 300

int main(void) {
    char text_filename[SIZE];
    char text_contents[SIZE];
    FILE* fp;

    printf("파일명? ");
    gets_s(text_filename, SIZE);
    fp = fopen(text_filename, "r");

    if (fp == NULL) {
        printf("Error!\n");
        return 1;
    }

    char ABC[21] = { 'A','B','C','D','E','F','G','H','I','L','M','N','O','P','R','S','T','U','W','X','Y' };
    char abc[21] = { 'a','b','c','d','e','f','g','h','i','l','m','n','o','p','r','s','t','u','w','x','y' };
    int ABC_num[21];

    for (int i = 0; i < 21; i++) {
        ABC_num[i] = 0;
    }

    while (!feof(fp)) {
        fgets(text_contents, SIZE, fp);
        if (text_contents[strlen(text_contents) - 1] == '\n') {
            text_contents[strlen(text_contents) - 1] = '\0';
        }
        puts(text_contents);
        for (int i = 0; i < 21; i++) {
            for (int k = 0; k < SIZE; k++) {
                if ((text_contents[k] == abc[i]) || (text_contents[k] == ABC[i]))
                    ABC_num[i]++;
            }
        }
    }

    for (int i = 0; i < 21; i++) {
        printf("%3c:%2d", ABC[i], ABC_num[i]);
        if ((i % 10 == 0) && (i != 0))
            printf("\n");
    }
    fclose(fp);
}