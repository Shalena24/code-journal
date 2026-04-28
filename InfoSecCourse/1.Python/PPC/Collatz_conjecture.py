from pwn import *

def counter(value):
    count = 1
    while value != 1:
        if value % 2 == 0:
            value /= 2
            count += 1
        else:
            value = value * 3 + 1
            count += 1
    return count

ppc_server = remote('210.70.138.221', 10005)

ppc_server.recvlines(14)

for i in range(100):
    ppc_server.recvline()
    value = int(ppc_server.recvline().decode().split(':')[1].strip())
    
    ans = counter(value)
    
    ppc_server.sendlineafter(b'answer : ', str(ans).encode())

print(ppc_server.recvline())

ppc_server.close()