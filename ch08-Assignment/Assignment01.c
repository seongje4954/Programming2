/*크기가 3인 double형 배열을 선언하고 초기화한 후,
 모든 원소의 주소를 출력하는 프로그램을 작성하시오.
 단 주소 구하기 연산자를 사용하지 마시오.*/

#include <stdio.h>

int main()
{
	double array[3] = { 1.1, 2.2, 3.3 };

	printf("%p, %p, %p\n", &array[0], &array[1], &array[2]);

	return 0;
}