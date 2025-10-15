/*인터넷 사이트에 로그인할 때 사용되는 아이디와 패스워드를 관리하기 위한 LOGIN 구조체를 정의하시오
아이디와 패스워드는 각각 최대 20글자까지 입력할 수 있다. LOGIN구조체 변수를 선언한 다음 아이디와 패스워드를 입력받아 저장하고 출력하는 프로그램을 작성하시오.
패스워드를 출력할 때는 패스워드의 내용은 보이지 않도록 패스워드 글자 수만큼 *을 대신 출력하시오.*/

#include <stdio.h>
#include <string.h>

#define MAX_LEN 21  

typedef struct {
    char id[MAX_LEN];
    char password[MAX_LEN];
} LOGIN;

void input_login(LOGIN* user) {
    printf("ID? ");
    fgets(user->id, MAX_LEN, stdin);
    printf("Password? ");
    fgets(user->password, MAX_LEN, stdin);

    user->id[strcspn(user->id, "\n")] = '\0';
    user->password[strcspn(user->password, "\n")] = '\0';
}

void print_hidden_password(const char* password) {
    int len = strlen(password);
    for (int i = 0; i < len; i++) {
        printf("*");
    }
    printf("\n");
}

void print_login(const LOGIN* user) {
    printf("ID: %s\n", user->id);
    printf("Password: ");
    print_hidden_password(user->password);
}

int main() {
    LOGIN user;

    input_login(&user);   
    print_login(&user);     

    return 0;
}
