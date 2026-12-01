// 1 변수와 자료형 : AI 판독 결과와 시스템 정보 저장
system_no = "A1001"                         // str : 시스템에 등록된 번호
ai_no = input("AI가 판독한 번호: ")           // str : 카메라 판독 결과
confidence = float(input("판독 신뢰도(%): "))  // float


// 2 관계·논리 연산자 : 두 번호를 대조
is_match = ai_no == system_no               // bool : True / False
print(f"번호 일치 여부: {is_match}")

// 3 조건문과 f - string 출력

if is_match and confidence >= 95:
	print("정상 → 다음 공정으로 이동")
else:
	print("확인 필요 → 작업자 호출")


