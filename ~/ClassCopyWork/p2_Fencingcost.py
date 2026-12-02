L = float(input("Enter length of land (m): "))
B = float(input("Enter breadth of land (m): "))
H = float(input("Enter fence height (m): "))
C = float(input("Enter fencing cost per sq.m: "))

perimeter = 2 * (L + B)
area = perimeter * H
cost = area * C

print(f"Fencing area = {area:.2f} sq.m")
print(f"Total fencing cost = {cost:.2f}")