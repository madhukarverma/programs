n = int(input("Enter number of terms: "))
total = 0.0
for i in range(n):
    denominator = 2 * i + 1
    total += 1 / denominator
print(f"Sum = {total}")