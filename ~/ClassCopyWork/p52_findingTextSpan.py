sentence = input("Enter sentence: ")
target = input("Enter text span: ")
start, limit = -1, len(sentence) - len(target)
for i in range(limit + 1):
    if sentence[i : i + len(target)] == target:
        start = i
        break
if start == -1: print("Text span not found")
else:
    end = start + max(0, len(target) - 1)
    print(f"Starting index = {start}")
    print(f"Ending index = {end}")