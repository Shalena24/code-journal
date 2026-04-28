from pwn import *

def funcCalculator(index, value):
    if index == '0':
        return 3 * (value ** 2) + value + 3
    elif index == '1':
        return 5 * (value ** 2) + 8
    elif index == '2':
        return 4 * (value ** 3) + 6 * value + 6
    elif index == '3':
        return 7 * (value ** 3) + 5 * (value ** 2)
    else:
        return value ** 2 + 4 * value + 3

ppc_server = remote('210.70.138.221', 10003)

ppc_server.recvlines(13)

for i in range(100):
    ppc_server.recvline()
    index = ppc_server.recvline().decode().split(':')[1].strip()
    value = int(ppc_server.recvline().decode().split(':')[1].strip())
    
    ans = funcCalculator(index, value)
    
    ppc_server.sendlineafter(b'answer : ', str(ans).encode())

print(ppc_server.recvline())

ppc_server.close()