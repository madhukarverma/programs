a = float(input("Enter a: "))
b = float(input("Enter b: "))
c = float(input("Enter c: "))

if a == 0:
    if b == 0:
        print("Not a valid equation")
    else:
        x = -c / b
        print(f"Linear root = {x:.2f}")
else:
    D = b * b - 4 * a * c
    if D > 0:
        root = D ** 0.5
        x1 = (-b + root) / (2 * a)
        x2 = (-b - root) / (2 * a)
        print(f"Root 1 = {x1:.2f}")
        print(f"Root 2 = {x2:.2f}")
    elif D == 0:
        x = -b / (2 * a)
        print(f"Repeated root = {x:.2f}")
    else:
        real = -b / (2 * a)
        imag = ((-D) ** 0.5) / (2 * a)
        print(f"Root 1 = {real:.2f} + {imag:.2f}i")
        print(f"Root 2 = {real:.2f} - {imag:.2f}i")