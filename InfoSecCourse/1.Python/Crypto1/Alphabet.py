encrypt_flag = input("encrypt_flag = ")

for shift in range(1, 26):
    decrypt_flag = ""
    
    for ch in encrypt_flag:
        if 'A' <= ch <= 'Z':
            decrypt_flag += chr((ord(ch) - ord('A') - shift) % 26 + ord('A'))
        elif 'a' <= ch <= 'z':
            decrypt_flag += chr((ord(ch) - ord('a') - shift) % 26 + ord('a'))
        else:
            decrypt_flag += ch
    
    print(f"[shift = {shift}]\n{decrypt_flag}\n")