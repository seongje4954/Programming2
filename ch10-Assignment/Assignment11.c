/*PRODUCT 구조체의 배열을 이용해서 제품명을 입력받아 검색 후 주문 처리하는 프로그램을 작성하시오. 
주문 수향을 입력받아 결제 금액을 알려주고, 제품 재고를 주문 수량만큼 감소시켜야 한다.
제품명으로 검색할 수 없거나 찾은 제품의 재고가 주문수량보다 적으면 에러 메세지를 출력한다.
PRODUCT 구조체 배열은 크기가 5인 배열로 선언하고 적당한 값으로 초기화해서 사용한다.*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[20];
    int price;
    int stock;
} PRODUCT;

int main() {
    PRODUCT products[5] = {
        {"사과", 1000, 10},
        {"바나나", 500, 20},
        {"오랜지", 800, 15},
        {"포도", 1200, 8},
        {"복숭아", 1500, 5}
    };

    char order_name[20];
    int quantity;
    int i, found;

    while (1) {
        printf("주문할 제품명?: ");
        scanf("%s", order_name);

        if (strcmp(order_name, "end") == 0)
            break;

        found = 0;
        for (i = 0; i < 5; i++) {
            if (strcmp(products[i].name, order_name) == 0) {
                found = 1;
                printf("주문할 수량? ");
                scanf("%d", &quantity);

                if (products[i].stock >= quantity) {
                    int total = products[i].price * quantity;
                    products[i].stock -= quantity;
                    printf("결제 금액: %d원 남은 재고: %d개", total, products[i].stock);
                }
                else {
                    printf(".\n");
                }
                break;
            }
        }

        if (!found) {
            printf(".\n");
        }
    }

    return 0;
}
