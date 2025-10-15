/*직사각형의 넓이와 둘레를 구하는 get_rect_info 함수를 작성하시오. 직사각형의 가로,
세로의 길이를 입력받은 다음 get_rect_info 함수를 이용해서 직사각형의 넓이와 둘레를 구해서 출력하는 프로그램을 작성하시오.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void get_rect_info(int width, int height, int* area, int* perimeter) {
    *area = width * height;
    *perimeter = 2 * (width + height);
}

void input_dimensions(int* width, int* height) {
    printf("가로?: ");
    scanf("%d", width);
    printf("세로?: ");
    scanf("%d", height);
}

void print_result(int area, int perimeter) {
    printf("넓이: %d 둘레: %d", area, perimeter);
}

int main() {
    int width, height;
    int area, perimeter;

    input_dimensions(&width, &height);               
    get_rect_info(width, height, &area, &perimeter); 
    print_result(area, perimeter);                 

    return 0;
}
