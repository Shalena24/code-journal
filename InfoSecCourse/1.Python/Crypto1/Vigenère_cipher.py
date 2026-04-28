key = "caesar"

encrypt_flag = "vhixoieemksktorywzvhxzijqni"
decrypt_flag = ""

for index in range(len(encrypt_flag)):
    decrypt_flag += chr(((ord(encrypt_flag[index]) - ord('a')) - (ord(key[index % 6]) - ord('a'))) % 26 + ord('a'))

print(decrypt_flag)