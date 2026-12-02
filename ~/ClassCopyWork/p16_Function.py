x = float(input("Enter x: "))
n = int(input("Enter n: "))

if n == 0:
    y = x
elif n == 1:
    y = x + 1
elif n == 2:
    y = x ** 2 + n
else:
    y = x ** n

print(f"y = {y}")