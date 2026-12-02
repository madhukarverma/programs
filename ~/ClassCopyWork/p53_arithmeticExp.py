expression = input("Enter arithmetic expression: ")
plus_count = minus_count = mult_count = div_count = mod_count = 0
total_time = 0.0
for ch in expression:
    if ch == "+":
        plus_count += 1
    elif ch == "-":
        minus_count += 1
    elif ch == "*":
        mult_count += 1
    elif ch == "/":
        div_count += 1
    elif ch == "%":
        mod_count += 1
print(f"+ occurrences = {plus_count}")
print(f"- occurrences = {minus_count}")
print(f"* occurrences = {mult_count}")
print(f"/ occurrences = {div_count}")
print(f"% occurrences = {mod_count}")
print(f"Total circuit time = {total_time:g}")