from pwn import *

def kthNumber(list_N, k):
    list_N.sort(reverse = True)
    return list_N[k - 1]

ppc_server = remote('210.70.138.221', 10006)

ppc_server.recvlines(6)

for i in range(100):
    ppc_server.recvline()
    list_N = list(map(int, ppc_server.recvline().decode().split(':')[1].strip().split()))
    k = int(ppc_server.recvline().decode().split(':')[1].strip())
    
    ans = kthNumber(list_N, k)
    
    ppc_server.sendlineafter(b'answer : ', str(ans).encode())

print(ppc_server.recvline())

ppc_server.close()