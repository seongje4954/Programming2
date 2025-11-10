/*정수의 개수 N을 입력받아 int가 N개 들어갈 수 있는 동적 메모리를 할당받는다.
이 배열에 임의의 정수를 N개 생성해서 채운 다음 텍스트 파일과 2진 파일로 각각 저장하는 프로그램을 작성하시오.
2진 파일로 저장할 때는 N을 먼저 저장하고, 배열의 내용을 저장하시오.
저장된 파일을 문서 편집기에서 열어서 내용을 확인해보고 파일의 크기도 비교해본다.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#define SIZE 50

int main(void) {
    srand(time(NULL));
    int num;
    int* N = NULL;
    char name[SIZE];
    char ext[2][SIZE] = { ".txt", ".dat" };

    printf("정수의 개수? ");
    scanf("%d", &num);
    printf("파일명? ");
    scanf("%s", name);

    N = (int*)malloc(sizeof(int) * num);
    if (N == NULL) {
        printf("Error!\n");
        return 1;
    }

    strcat(name, ext[0]);
    FILE* fp10 = fopen(name, "w");
    if (fp10 == NULL) {
        printf("Error!\n");
        return 1;
    }

    char* ptr = strtok(name, ".");
    strcat(ptr, ext[1]);
    FILE* fp2 = fopen(ptr, "wb");
    if (fp2 == NULL) {
        printf("Error!\n");
        return 1;
    }

    for (int i = 0; i < num; i++) {
        N[i] = rand();
        fprintf(fp10, "%d\n", N[i]);
        fprintf(fp2, "%02x\n", N[i]);
    }

    char* ptr2 = strtok(name, ".");
    printf("%s.txt와 %s.dat을 생성했습니다.\n", ptr2, ptr2);

    fclose(fp10);
    fclose(fp2);
    free(N);
}
