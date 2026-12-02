s = ["h","e","l","l","o"]
temp = list()
# for i in range(len(s) - 1, -1, -1):
#     temp.append(s[i])
# s = temp

temp = [s[i] for i in range(len(s) - 1, -1 , -1)]
s = temp

print(s)