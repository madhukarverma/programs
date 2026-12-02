b_day, b_month, b_year = map(int, input("Enter your birth date (DD MM YYYY): ").split())
c_day, c_month, c_year = map(int, input("Enter the current date (DD MM YYYY): ").split())
years = c_year - b_year
months = c_month - b_month
days = c_day - b_day
if days < 0:
    months -= 1
    prev_month = c_month - 1 if c_month > 1 else 12
    prev_year = c_year if c_month > 1 else c_year - 1
    if prev_month in (1, 3, 5, 7, 8, 10, 12):
        days_in_prev_month = 31
    elif prev_month in (4, 6, 9, 11):
        days_in_prev_month = 30
    elif prev_year % 400 == 0 or (prev_year % 4 == 0 and prev_year % 100 != 0):
        days_in_prev_month = 29
    else:
        days_in_prev_month = 28
    days += days_in_prev_month
if months < 0:
    years -= 1
    months += 12
print(f"Age: {years} years, {months} months, {days} days")