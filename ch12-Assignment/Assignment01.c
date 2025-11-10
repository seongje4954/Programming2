/*텍스트 파일의 이름을 입력받아서 파일의 내용을 라인 번호와 
함께 출력하는 프로그램을 작성하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define SIZE  100

int main(void) {
    char text_filename[SIZE];
    char text_contents[SIZE];
    int count = 1;
    FILE* fp;
    printf("파일명? ");
    gets_s(text_filename, SIZE);
    fp = fopen(text_filename, "r");

    if (fp == NULL) {
        printf("Error!\n");
        exit(1);
    }

    while (!feof(fp)) {
        fgets(text_contents, SIZE, fp);
        if (text_contents[strlen(text_contents) - 1] == '\n') {
            text_contents[strlen(text_contents) - 1] = '\0';
        }
        printf("%3d: ", count);
        puts(text_contents);
        count++;
    }
    fclose(fp);
}
