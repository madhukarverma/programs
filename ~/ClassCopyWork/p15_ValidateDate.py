day, month, year = map(int, input("Enter day, month, year : ").split())

if month < 1 or month > 12 or year < 1:
    print("Invalid date")
else:
    leap = (year % 400 == 0) or (year % 4 == 0 and year % 100 != 0)

    days = [31, 29 if leap else 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31]

    if 1 <= day <= days[month - 1]:
        print("Valid date")
    else:
        print("Invalid date")