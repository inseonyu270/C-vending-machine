#include <stdio.h>
#define PRODUCT_COUNT 10

int money = 0; // 자판기에서 현재 사용할 수 있는 잔액
int money_count = 0; // 상품을 판매해 누적된 매출 금액

// 상품 이름, 가격, 재고를 구조체로 선언
typedef struct
{
    char name[20];
    int price;
    int stock;
} Product;

/* 상품별 이름·가격·초기 재고를 Product 구조체 배열에 저장한다.
배열의 한 칸이 상품 한 종류를 나타낸다. */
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



void veding_menu(void);
void veding_input(void);
void veding_output(void);
void veding_buy(void);
void veding_stock_plus(void);

int main(){
    veding_menu();
    while(1)
    {
        int num;
        printf("[!] 메뉴 선택 >> ");
        // 숫자가 아닌 다른 문자를 입력할 시 안내 문구 출력
        if (scanf("%d", &num) != 1) {
            int ch;
            printf("[!] 숫자로 입력해주세요.\n");
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            continue;
        }

        printf("---------------------------------------\n");
        if (num == 0) {
            // 프로그램 종료
            printf("[!] 자판기를 종료합니다.");
            break;
        }
        if (num == 1) // 현금 투입
        {
            /* 현금 투입 */
            veding_input();
        }
        else if (num == 2)
        {
            /* 자판기 상품 구매 */
            veding_buy();
        }
        else if (num == 3) {
            /* 잔돈 반환 기능 */
            veding_output();
        }
        else if (num == 4) {
            /* 판매 매출 확인 기능 */
            printf("[!] 판매 매출은 %d원 입니다.\n", money_count);
            printf("---------------------------------------\n");
        }
        else if (num == 5) {
            /* 판매 매출 초기화 기능 */
            money_count = 0;
            printf("[!] 판매 매출이 초기화 되었습니다.\n");
            printf("[!] 현재 판매매출 : %d\n", money_count);
            printf("---------------------------------------\n");

        }
        else if (num == 6) {
            /* 자판기 재고 추가 */
            veding_stock_plus();
        }
        else
        {
            /* 잘못된 번호를 입력할시 */
            printf("[!] 메뉴에 있는 숫자를 입력해주세요.\n");
        }
    }
    return 0;
}

void veding_menu(){
    printf("---------------------------------------\n");
    printf("        [ 상품 목록 ]\n");
    // 상품 목록을 출력
    for (int i = 0; i < PRODUCT_COUNT; i++) {
        // i는 배열 인덱스(0부터)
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
    printf(" 6. 자판기 재고 추가\n");
    printf(" 0. 프로그램 종료\n");
    printf("---------------------------------------\n");
}
/* 자판기의 현금 투입 */
void veding_input()
{
    int num;
    printf("[ 현금 투입 ]\n");
    printf("1. 500원 투입\n2. 1000원 투입\n3. 5000원 투입\n4. 10000원 투입\n5. 50000원 투입\n");
    printf("---------------------------------------\n");
    printf("[!] 현금 선택 >> ");
    scanf("%d", &num);
    // 현금 선택 번호가 1~5가 아니면 금액을 더하지 않는다.
    if (num < 1 || num > 5)
    {
        printf("[!] 없는 번호입니다.\n");
        veding_menu();
        return ;
    }
    // 선택 번호에 해당하는 화폐 금액을 잔액에 더한다.
    if (num == 1)
    {
        /* 500원을 투입한다 */
        money += 500;
        printf("[!] %d원을 투입하였습니다.\n", 500);
    }
    else if (num == 2)
    {
        /* 1000원을 투입한다 */
        money += 1000;
        printf("[!] %d원을 투입하였습니다.\n", 1000);
    }
    else if (num == 3)
    {
        /* 5000원을 투입한다 */
        money += 5000;
        printf("[!] %d원을 투입하였습니다.\n", 5000);
    }
    else if (num == 4)
    {
        /* 10000원을 투입한다 */
        money += 10000;
        printf("[!] %d원을 투입하였습니다.\n", 10000);
    }
    else if (num == 5)
    {
        /* 50000원을 투입한다 */
        money += 50000;
        printf("[!] %d원을 투입하였습니다.\n", 50000);
    }
    veding_menu();
}

// 상품을 선택하고 구매 조건을 확인한 뒤 구매
void veding_buy()
{
    if (money <= 0) {
        printf("[!] 잔액이 부족합니다.\n");
        printf("[!] 돈을 투입해주세요.\n");
        printf("---------------------------------------\n");
        return ;
    }

    while (1) {
        int num = 0;

        printf("[!] 구매할 상품번호 >> ");

        // 상품 번호가 숫자인지 확인한다.
        if (scanf("%d", &num) != 1) {
            int ch;

            printf("[!] 숫자로 입력해주세요.\n");

            while ((ch = getchar()) != '\n' && ch != EOF) {
            }

            continue;
        }
        // 상품 번호는 1부터 PRODUCT_COUNT까지
        if (num < 1 || num > PRODUCT_COUNT) {
            printf("[!] 상품 번호를 다시 확인해주세요.\n");
        }
        else if (money < products[num - 1].price) {
            // 잔액이 상품 가격보다 적으면 구매가 실패된다.
            printf("[!] 잔액이 부족합니다.\n");
        }
        else if (products[num - 1].stock <= 0) {
            // 재고가 없으면 구매 실패돤다.
            printf("[!] 품절된 상품입니다.\n");
        }
        else {
            // 구매가 성공하면 재고, 잔액, 누적 매출 업데이트한다.
            products[num - 1].stock--;
            money -= products[num - 1].price;
            money_count += products[num - 1].price;

            printf("[!] 구매한 상품 : %s (%4d원)\n",
                   products[num - 1].name,
                   products[num - 1].price);
            printf("[!] 현재 남은재고 : %d\n",
                   products[num - 1].stock);

            veding_menu();
            break;
        }
    }
}


// 현재 잔액을 화폐 단위별 몇장인지 계산해 반환 처리한다.
void veding_output()
{
    if (money <= 0)
    {
        // 반환할 잔액이 없으면 안내하고 함수를 끝낸다.
        printf("[!] 잔돈이 없습니다.\n");
        printf("---------------------------------------\n");
        return ;
    }
    // 반환 처리한 금액을 잔액에서 차감한다.
    printf("[ 잔돈 반환 ]\n");
    if(money >= 10000)
    {
        // 만원의 개수를 알려준다.
        printf("[!] 10000원 : %d\n", money/10000);
        money = money - 10000 * (money/10000);
    }
    if(money >= 5000)
    {
        // 오천원의 개수를 알려준다.
        printf("[!] 5000원 : %d\n", money/5000);
        money = money - 5000 * (money/5000);
    }
    if(money >= 1000)
    {
        // 천원의 개수를 알려준다.
        printf("[!] 1000원 : %d\n", money/1000);
        money = money - 1000 * (money/1000);
    }
    if(money >= 500)
    {
        // 오백원의 개수를 알려준다.
        printf("[!] 500원 : %d\n", money/500);
        money = money - 500 * (money/500);
    }
    if(money >= 100)
    {
        // 백원의 개수를 알려준다.
        printf("[!] 100원 : %d\n", money/100);
        money = money - 100 * (money/100);
    }
    if(money >= 50)
    {
        // 오십원의 개수를 알려준다.
        printf("[!] 50원 : %d\n", money/50);
        money = money - 50 * (money/50);
    }
    if(money >= 10)
    {
        // 십원의 개수를 알려준다.
        printf("[!] 10원 : %d\n", money/10);
        money = money - 10 * (money/10);
    }

    printf("---------------------------------------\n");
}

// 선택한 상품의 재고를 추가한다.
void veding_stock_plus()
{
    printf("[ 재고 목록 ]\n");

    // 현재 상품별 재고를 먼저 출력한다.
    for (int i = 0; i < PRODUCT_COUNT; i++) {
        printf(" [%d] %-3s %4d원  재고 %2d개\n",
               i + 1,
               products[i].name,
               products[i].price,
               products[i].stock);
    }

    printf(" [0] 재고 추가 종료 (자판기 메뉴로 이동)\n");
    printf("---------------------------------------\n");

    while (1) {
        int index = 0;
        printf("[!] 제품 번호 >> ");

        // 상품 번호가 숫자인지 확인한다.
        if (scanf("%d", &index) != 1) {
            int ch;
            printf("[!] 숫자로 입력해주세요.\n");
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            continue;
        }

        if (index == 0) {
            // 0을 입력하면 재고 추가를 끝내고 메뉴로 돌아간다.
            printf("[!] 재고 추가를 종료합니다.\n");
            veding_menu();
            break;
        }

        // 상품 번호가 유효하지 않으면 다시 입력받는다.
        if (index < 1 || index > PRODUCT_COUNT) {
            printf("[!] 상품 번호를 다시 확인해주세요.\n");
            continue;
        }

        int num = 0;
        printf("[!] 재고 개수 >> ");

        // 추가 수량이 숫자인지 확인한다.
        if (scanf("%d", &num) != 1) {
            int ch;
            printf("[!] 숫자로 입력해주세요.\n");
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            continue;
        }

        // 음수나 0은 재고에 더하지 않는다.
        if (num <= 0) {
            printf("[!] 추가할 재고는 1개 이상 입력해주세요.\n");
            continue;
        }

        // 입력한 수량만큼 선택 상품의 재고를 늘린다.
        products[index - 1].stock += num;

        printf("[!] '%s' 재고가 %d개 추가되었습니다. (현재 재고: %d개)\n",
               products[index - 1].name,
               num,
               products[index - 1].stock);

        printf("---------------------------------------\n");
    }
}