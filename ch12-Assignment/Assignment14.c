/*13번 프로그램을 실행해서 크기가 다른 2진 파일을 2개 생성한 다음 두 파일을 읽어서 하나의 int배열을 생성한 다음
정렬 후에 다시 2진 파일로 저장하는 프로그램을 작성하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 300
#define MAX 32767

int compare(const void* a, const void* b) {
    return (strcmp((char*)a, (char*)b));
}

int main(void) {
    char dat_filename1[SIZE];
    char dat_filename2[SIZE];
    char dat_filename3[SIZE];
    char temp[SIZE];
    int size1 = 0, size2 = 0;
    int arr[MAX];
    int i = 0;

    FILE* fp1;
    printf("첫 번째 파일명? ");
    gets_s(dat_filename1, SIZE);
    fp1 = fopen(dat_filename1, "rb");
    if (fp1 == NULL) {
        printf("Error!\n");
        return 1;
    }
    while (!feof(fp1)) {
        fgets(temp, SIZE, fp1);
        arr[i] = atoi(temp);
        i++;
        if (temp[strlen(temp) - 1] == '\n') {
            size1++;
        }
    }
    printf("정수 %d개를 읽었습니다.\n", size1);
    fclose(fp1);

    FILE* fp2;
    printf("두 번째 파일명? ");
    gets_s(dat_filename2, SIZE);
    fp2 = fopen(dat_filename2, "rb");
    if (fp2 == NULL) {
        printf("Error!\n");
        return 1;
    }
    while (!feof(fp2)) {
        fgets(temp, SIZE, fp2);
        arr[i] = atoi(temp);
        i++;
        if (temp[strlen(temp) - 1] == '\n') {
            size2++;
        }
    }
    printf("정수 %d개를 읽었습니다.\n", size2);
    fclose(fp2);

    FILE* fp3;
    printf("저장할 파일명? ");
    gets_s(dat_filename3, SIZE);
    fp3 = fopen(dat_filename3, "w+b");
    qsort((void*)arr, i, sizeof(arr[0]), compare);
    for (int k = 0; k < i; k++) {
        fprintf(fp3, "%d\n", arr[k]);
    }
    printf("정수 %d개를 저장했습니다.\n", i);
    fclose(fp3);

    return 0;
}