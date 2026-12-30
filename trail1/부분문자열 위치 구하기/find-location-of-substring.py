input_str = input()
target_str = input()

n = len(input_str)
m = len(target_str)
ans = -1

for i in range(n - m + 1):
    if input_str[i : i + m] == target_str:
        ans = i
        break

print(ans)

# Please write your code here.
