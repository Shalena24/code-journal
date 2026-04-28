substitution_table = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789" 

encrypt_flag = input("encrypt_flag = ")

for shift in range(len(substitution_table)):
    decrypt_flag = ""

    for ch in encrypt_flag:
        if 'A' <= ch <= 'Z': 
            index = substitution_table.find(ch)
            decrypt_flag += substitution_table[(index - shift) % len(substitution_table)]
        elif 'a' <= ch <= 'z':
            index = substitution_table.find(ch.upper())
            decrypt_flag += substitution_table[(index - shift) % len(substitution_table)]
        elif ch.isalnum():
            index = substitution_table.find(ch)
            decrypt_flag += substitution_table[(index - shift) % len(substitution_table)]
        else:
            decrypt_flag += ch

    print(f"[shift = {shift}]\n{decrypt_flag}\n")