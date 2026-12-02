size, unit = input("Enter RAM size: ").split()

size = float(size)
unit = unit.strip().upper()

multipliers = {"KB": 1, "MB": 2, "GB": 3}

if unit not in multipliers or size <= 0:
    print("Invalid RAM size or unit")
else:
    locations = int(size * 2**(10 * multipliers[unit]))
    x = locations - 1
    bits = 0
    while x > 0:
        x //= 2
        bits += 1
    print(f"Address bus size = {bits} bits")