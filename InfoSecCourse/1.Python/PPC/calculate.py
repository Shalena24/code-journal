from pwn import *

def operator(value1, value2, value3):
    if value1 + value2 == value3:
        return '+'
    elif value1 - value2 == value3:
        return '-'
    elif value1 * value2 == value3:
        return '*'
    else:
        return '/'

ppc_server = remote('210.70.138.221', 10002)

ppc_server.recvlines(7)

for i in range(100):
    ppc_server.recvline()
    expression = ppc_server.recvline().split()

    ans = operator(
        int(expression[0]),
        int(expression[2]),
        float(expression[4])
    )
    
    ppc_server.sendlineafter(b'answer : ', ans.encode())

print(ppc_server.recvline())

ppc_server.close()