A = input().strip()
B = input().strip()

for n in range(1, len(A) + 1):
    # 문자열 A를 우측으로 한 칸 밀기 (맨 뒤 문자를 맨 앞으로 이동)
    A = A[-1] + A[:-1]
    
    if A == B:
        print(n)
        break
else:
    # A를 끝까지 밀어도 B가 되지 않는 경우 (문제에 따라 -1 등 처리)
    print(-1)