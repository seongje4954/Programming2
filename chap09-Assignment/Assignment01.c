//학번:
//이름:
//프로그래밍 명:
//날짜:

//한 줄의 문자열을 입력받아서 공백 문자(' '.'\n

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
		if (str[i] == ' ' || str[i] == '\n' || str[i] == || str[i] == "\r" || str[i] == "\v")
		{
			count++;
		}
	}

	printf("공백 문자의 개수 : %d", count);
	return 0;
}