from pwn import *

ppc_server = remote('210.70.138.221', 10001)

for i in range(100):
    ppc_server.sendlineafter(b'answer : ', str(i + 1).encode())

print(ppc_server.recvline())

ppc_server.close()