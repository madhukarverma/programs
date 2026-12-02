choice = int(input("Do you want to encrypt or decrypt? (1/2): "))
text = input("Enter the string : ")
if choice not in [1, 2]:
    exit("Invalid choice!")
shift = 3 if choice == 1 else -3
for char in text:
        if char.isalpha():
            shift_base = ord('A') if char.isupper() else ord('a')
            shifted_char = chr((ord(char) - shift_base + shift) % 26 + shift_base)
            print(shifted_char, end="")
        else:
            print(char, end="")