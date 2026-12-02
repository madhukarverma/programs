size, unit = input("Enter HDD size and unit : ").split()

size = float(size)
unit = unit.strip().upper()

multipliers = {"KB": 1, "MB": 2, "GB": 3, "TB": 4 }

if unit not in multipliers or size < 0:
    print("Invalid size or unit")
else:
    bytes_count = int(size * 2**(10 * multipliers[unit]))
    print(f"Number of bytes = {bytes_count}")