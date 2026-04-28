from pwn import *

def leapDetector(year):
    if year % 400 == 0 or (year % 4 == 0 and year % 100 != 0):
        return 'leap'
    else:
        return 'normal'

ppc_server = remote('210.70.138.221', 10004)

ppc_server.recvlines(8)

for i in range(100):
    ppc_server.recvline()
    year = int(ppc_server.recvline().decode().split(':')[1].strip())

    ans = leapDetector(year)

    ppc_server.sendlineafter(b'answer : ', ans.encode())
    
print(ppc_server.recvline())

ppc_server.close()