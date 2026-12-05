# 테스트 및 실행 결과

## 메뉴에 없는 번호 입력 테스트

- 입력: `9`
- 수정 전: 안내 문구 없이 메뉴 선택이 다시 표시됨
- 수정 내용: 메뉴 번호가 0~6 범위인지 확인하는 조건문 추가
- 수정 후: `[!] 메뉴에 있는 숫자를 입력해주세요.` 출력 확인

수정 전 : [`screenshots/invalid_menu_before.png`](../screenshots/invalid_menu_before.png)  
수정 후 : [`screenshots/invalid_menu_after.png`](../screenshots/invalid_menu_after.png)

## 0원 투입 처리 테스트

- 수정 전: 0원을 입력해도 적절한 안내가 나오지 않음
- 수정 후: 안내 문구가 출력되고 잔액이 변하지 않는 것을 확인함

수정 전: [`screenshots/zero_input_before.png`  ](../screenshots/zero_input_before.png)  
수정 후: [`screenshots/zero_input_after.png`](../screenshots/zero_input_after.png)

## 숫자가 아닌 메뉴 입력 처리

- **문제:** 메뉴에 문자를 입력 시 입력이 무한반복 처리되어 안내 문구와 메뉴가 계속 출력되었다.
- **수정:** `scanf`의 입력 성공 여부를 확인하고 숫자가 아닌 입력이면 안내 문구를 출력한 뒤 입력 줄을 비우도록 수정했다.
- **테스트:** 문자 입력 후 안내 문구가 한 번 출력되고, 다시 메뉴를 입력할 수 있는지 확인했다.


수정 전: [`screenshots/menu_non_number_input_before.png`  ](../screenshots/menu_non_number_input_before.png)  
수정 후: [`screenshots/menu_non_number_input_after.png`](../screenshots/menu_non_number_input_after.png)