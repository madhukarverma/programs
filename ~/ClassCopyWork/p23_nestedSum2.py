x = float(input("Enter x: "))
n = int(input("Enter number of terms: "))
if n <= 0:
    print("Number of terms must be positive")
else:
    term = 1.0
    total = 1.0
    for k in range(1, n):
        term *= (x * x) / ((2 * k - 1) * (2 * k))
        total += term
print(f"Sum = {total:.10f}")