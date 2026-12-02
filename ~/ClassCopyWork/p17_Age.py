cd, cm, cy = map(int, input("Enter current date (day month year): ").split())
bd, bm, by = map(int, input("Enter birth date (day month year): ").split())

days = [31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]

if cy % 400 == 0 or (cy % 4 == 0 and cy % 100 != 0):
    days[1] = 29

valid_current = (cy > 0 and 1 <= cm <= 12 and 1 <= cd <= days[cm - 1])

days[1] = 28

if by % 400 == 0 or (by % 4 == 0 and by % 100 != 0):
    days[1] = 29

valid_birth = (by > 0 and 1 <= bm <= 12 and 1 <= bd <= days[bm - 1])

if not valid_current or not valid_birth:
    print("Invalid date")
elif (cy, cm, cd) < (by, bm, bd):
    print("Birth date is later than current date")
else:
    d = cd - bd
    m = cm - bm
    y = cy - by

    if d < 0:
        previous_month = cm - 1
        previous_year = cy

        if previous_month == 0:
            previous_month = 12
            previous_year -= 1

        if previous_month == 2:
            if {previous_year % 400 == 0 or 
                (previous_year % 4 == 0 and previous_year % 100 != 0)}:
                d += 29
            else:
                d += 28
        elif {previous_month == 4 or 
              previous_month == 6 or 
              previous_month == 9 or 
              previous_month == 11}:
            d += 30
        else:
            d += 31

        m -= 1

    if m < 0:
        m += 12
        y -= 1

    print(f"Age = {y} years, {m} months, {d} days")