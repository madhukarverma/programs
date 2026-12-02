a = float(input("Enter side a: "))
b = float(input("Enter side b: "))
c = float(input("Enter side c: "))

if (a + b <= c) or (a + c <= b) or (b + c <= a):
    print("Invalid dimensions")

s = (a + b + c) / 2

area = (s * (s - a) * (s - b) * (s - c)) ** 0.5
print(f"Area = {area:.2f}")