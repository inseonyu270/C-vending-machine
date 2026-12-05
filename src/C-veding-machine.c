#include <stdio.h>
#define PRODUCT_COUNT 10

int money = 0;
typedef struct
{
    char name[20];
    int price;
    int stock;
} Product;

// 상품 이름, 가격, 재고를 구조체 배열 하나로 관리
Product products[PRODUCT_COUNT] = {
    {"갑자칩", 1700, 8},
    {"초코칩", 2500, 6},
    {"비스킷", 2000, 10},
    {"새우깡", 1600, 14},
    {"양파링", 1700, 5},
    {"초콜릿", 1200, 11},
    {"달고나", 1000, 0},
    {"뻥튀기", 1500, 2},
    {"사탕", 500, 20},
    {"젤리", 1200, 15}
};


// char product_name[10][20] = { // 제품 이름
//     {"갑자칩"},{"초코칩"},{"비스킷"},{"새우깡"},{"양파링"},{"초콜릿"},{"달고나"},{"뻥튀기"}, {"사탕"},{"젤리"}
// };
// int product_price[10] = { // 상품 가격
//     1700, 2500, 2000, 1600, 1700, 1200, 1000, 1500, 500, 1200
// };
// int product_stock[10] = { // 상품 재고 수
//     8, 6, 10, 14, 5, 11, 0, 2, 20, 15
// };

int veding_menu(); // 자판기 메뉴 출력
int veding_input(); // 현금 투입
int veding_buy(); // 상품 구매

int main(){
    printf("---------------------------------------\n");
    printf("               과자 자판기              \n");

    veding_menu();
    while(1)
    {
        int num;
        printf("[!] 메뉴 선택 >>");
        // 숫자가 아닌 다른 문자를 입력할 시 안내 문구 출력
        scanf("%d", &num);
        printf("---------------------------------------\n");
        if (num == 0) { // 프로그램 종료
            printf("[!] 자판기를 종료합니다.");
            break;
        }
        if (num == 1) // 현금 투입
        {
            veding_input();
        }
        else if (num == 2)
        {
            veding_buy();
        }
        else if (num == 3) {
            /* 잔돈 반환 기능 */
        }
        else if (num == 4) {
            /* 판매 매출 확인 기능 */
        }
        else if (num == 5) {
            /* 판매 매출 초기화 기능 */
        }
        else if (num == 6) {
            /* 다음 반복에서 메뉴를 다시 출력하면 됨 */
        }
        else
        {
            printf("[!] 메뉴에 있는 숫자를 입력해주세요.\n");
        }
    }
    return 0;
}

int veding_menu(){
    printf("---------------------------------------\n");
    printf("        [ 상품 목록 ]\n");
    for (int i = 0; i < PRODUCT_COUNT; i++) {
        printf(" [%d] %-3s %4d원  재고 %2d개\n",i + 1, products[i].name, products[i].price, products[i].stock);
    }
    printf("---------------------------------------\n");
    printf("[!] 현재 잔액 : %d원\n", money);
    printf("---------------------------------------\n");
    printf(" [ 메뉴 안내 ]\n");
    printf(" 1. 현금 넣기\n");
    printf(" 2. 상품 구매하기\n");
    printf(" 3. 잔돈 반환하기\n");
    printf(" 4. 판매 매출 확인\n");
    printf(" 5. 판매 매출 초기화\n");
    printf(" 6. 자판기 다시 이용하기\n");
    printf(" 0. 프로그램 종료\n");
    printf("---------------------------------------\n");
}
int veding_input()
{
    int num;
    while (1){
        printf("[!] 넣을 금액 >>");
        scanf("%d", &num);
        if (num == 0) // 0을 입력시 안내문구 출력
        {
            printf("[!] 0원은 넣을 수 없습니다.\n");
            printf("---------------------------------------\n");
        }
        else
        {
            money += num;
            printf("[!] %d원을 넣었습니다.\n", money);
            veding_menu();
            break;
        }
    }
}

int veding_buy(){
    if (money <= 0) // 잔액이 0원이면 안내 문구 출력 후 메뉴 출력
    {
        printf("[!] 잔액이 부족합니다.\n");
        printf("[!] 돈을 투입해주세요.\n");
        printf("---------------------------------------\n");
    }
    else
    {
        while (1)
        {
            int num = 0;
            printf("[!] 구매할 상품번호 >>");
            scanf("%d", &num);
            if (num < 1 || num > PRODUCT_COUNT) {
                printf("[!] 상품 번호를 다시 확인해주세요.\n");
            }
            else if (money < products[num-1].price) //
            {
                printf("[!] 잔액이 부족합니다.\n");
            }
            else if (products[num-1].stock <= 0) {
                printf("[!] 품절된 상품입니다.\n");
            }
            else
            {
                products[num-1].stock--;
                money -= products[num-1].price;
                printf("[!] 구매한 상품 : %s (%4d원)\n", products[num-1].name, products[num-1].price);
                printf("[!] 현재 남은재고 : %d개\n", products[num-1].stock);
                veding_menu();
                break;
            }
        }

    }
}
