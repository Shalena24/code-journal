from pwn import *

def calculation(items):
    discount = 0
    items.sort(reverse = True)

    for i in range(2, len(items), 3):
        discount += items[i]
    
    return discount

ppc_server = remote('210.70.138.221', 10007)

ppc_server.recvlines(6)

for i in range(100):
    ppc_server.recvline()
    items = list(map(int, ppc_server.recvline().decode().split(':')[1].strip().split()))

    ans = calculation(items)
    
    ppc_server.sendlineafter(b'answer : ', str(ans).encode())

print(ppc_server.recvline())

ppc_server.close()