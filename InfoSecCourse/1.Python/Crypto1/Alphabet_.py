substitution_table = "abcdefghijklmnopqrstuvwxyz_"
shift_substitution_table = ""

for index in range(len(substitution_table)):
    shift_substitution_table += substitution_table[(index * 4 + 15) % 27]

encrypt_flag = "ifpmluglesecdlqp_rclfrseljpkq"
decrypt_flag = ""

for ch in encrypt_flag:
    index = shift_substitution_table.find(ch)
    decrypt_flag += substitution_table[index]

print(decrypt_flag.upper())