n = int(input("Enter a non-negative integer: "))
if n < 0:
    print("Invalid input")
else:
    original = n
    temp = n
    digits = 1
    if temp >= 10:
        digits = 0
        while temp > 0:
            digits += 1
            temp //= 10
    temp = n
    total = 0
    while temp > 0:
        digit = temp % 10
        total += digit ** digits
        temp //= 10
    if total == original:
        print("Armstrong number")
    else:
        print("Not an Armstrong number")