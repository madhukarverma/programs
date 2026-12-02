def analyze_numbers(numbers):
    seen = set()
    result = []
    for v in numbers:
        if v not in seen and v % 2 == 0:
            result.append(v)
            seen.add(v)
    temp = set(numbers).intersection({2, 4, 6, 8})
    squares = {n:n**2 for n in range(1, 6)}
    return result, temp, squares

if __name__ == "__main__":
    numbers = list(map(int, input().strip().split()))
    #taking input from space separated integers in a line.
    print(analyze_numbers(numbers))