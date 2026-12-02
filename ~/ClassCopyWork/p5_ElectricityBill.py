units = int(input("Enter units consumed: "))

if units < 0:
    print("Invalid units")
else:
    bill = 0.0
    if units <= 100:
        bill = units * 0.25
    else:
        bill += 100 * 0.25
        units -= 100
        if units <= 100:
            bill += units * 0.50
        else:
            bill += 100 * 0.50
            units -= 100
            if units <= 100:
                bill += units * 0.75
            else:
                bill += 100 * 0.75
                units -= 100
                if units <= 100:
                    bill += units * 1.00
                else:
                    bill += 100 * 1.00
                    units -= 100
                    bill += units * 1.50
    print(f"Electricity bill = {bill:.2f}")