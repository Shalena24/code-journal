lowers = "abcdefghijklmnopqrstuvwxyz"
uppers = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"

key_lowers = ""
key_uppers = ""

for ch in lowers:
    key_lowers += lowers[(lowers.index(ch) * 7 + 11) % 26]
for ch in uppers:
    key_uppers += uppers[(uppers.index(ch) * 7 + 11) % 26]

decFlag = "FLAG{B4by_S7eP"
encFlag = "h_Bp@yo_ho3mh!}"

for ch in encFlag:
    if 'A' <= ch <= 'Z':
        decFlag += key_uppers[uppers.index(ch)]
    elif 'a' <= ch <= 'z':
        decFlag += key_lowers[lowers.index(ch)]  
    else:
        decFlag += ch

print(decFlag)