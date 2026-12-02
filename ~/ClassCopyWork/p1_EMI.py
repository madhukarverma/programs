P = float(input("Enter principal amount: "))
R = float(input("Enter annual interest rate (%): "))
T = int(input("Enter tenure (years): "))

n = 12 * T
r = R / (12 * 100)

if n <= 0:
    print("Invalid tenure")
elif r == 0:
    emi = P / n
    print(f"EMI = {emi:.2f}")
else:
    factor = (1 + r) ** n
    emi = P * r * factor / (factor - 1)
    print(f"EMI = {emi:.2f}")