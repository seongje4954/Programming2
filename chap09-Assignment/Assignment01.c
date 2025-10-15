//한 줄의 문자열을 입력받아서 공백 문자(' '.'\n','\t','\f','\r','\v')의 개수를 세는 프로그램을 작성하시오.

#include <stdio.h>

int main()
{
	char str[100];
	printf("문자열을 입력하세요: ");
	fgets(str, sizeof(str), stdin);
	printf("입력된 문자열: %s", str);

	int count = 0;
	for (int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == ' ' || str[i] == '\n' || str[i] == '\f' || str[i] == '\r' || str[i] == '\v')
		{
			count++;
		}
	}

	printf("공백 문자의 개수 : %d", count);
	return 0;
}