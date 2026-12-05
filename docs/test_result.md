# 테스트 및 실행 결과

## 메뉴에 없는 번호 입력 테스트

- 입력: `9`
- 수정 전: 안내 문구 없이 메뉴 선택이 다시 표시됨
- 수정 내용: 메뉴 번호가 0~6 범위인지 확인하는 조건문 추가
- 수정 후: `[!] 메뉴에 있는 숫자를 입력해주세요.` 출력 확인
- 결과: 통과

수정 전 : [`screenshots/invalid_menu_before.png`](screenshots/zero_input_after.png)  
수정 후 : [`screenshots/invalid_menu_after.png`](screenshots/zero_input_after.png)

## 0원 투입 처리 테스트

- 수정 전: 0원을 입력해도 적절한 안내가 나오지 않음
- 수정 후: 안내 문구가 출력되고 잔액이 변하지 않는 것을 확인함
- 결과: 통과

수정 전: [`screenshots/zero_input_before.png`  ](screenshots/zero_input_after.png)  
수정 후: [`screenshots/zero_input_after.png`](screenshots/zero_input_after.png)


