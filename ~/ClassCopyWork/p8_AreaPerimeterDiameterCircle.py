import math
r = float(input("Enter radius: "))

print(math.pi)

if r < 0:
    print("Invalid radius")
else:
    diameter = 2 * r
    circumference = 2 * math.pi * r
    area = math.pi * r * r
    print(f"Area = {area:.2f}")
    print(f"Circumference = {circumference:.2f}")
    print(f"Diameter = {diameter:.2f}")