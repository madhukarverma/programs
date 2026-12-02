n = int(input("Enter n: "))
inner_sum = 0
total = 0
for i in range(1, n + 1):
    inner_sum += i
    total += inner_sum
print(f"Sum = {total}")