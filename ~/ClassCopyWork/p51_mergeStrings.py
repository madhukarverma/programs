s1 = input("Enter first string: ")
s2 = input("Enter second string: ")
result = ""
i, j = 0, 0
while i < len(s1) or j < len(s2):
    if i < len(s1):
        result += s1[i]
        i += 1
    if j < len(s2):
        result += s2[j]
        j += 1
print("Merged string =", result)