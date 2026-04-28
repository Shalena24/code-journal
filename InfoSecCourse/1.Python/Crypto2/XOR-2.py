'''
from secret import FLAG, key
from pwn import xor

assert len(key) == 4
print(xor(FLAG, key).hex())
'''

'''
output: 1b341f19241920152128290e2e101004200522033b0a
'''

from pwn import xor

cipher = bytes.fromhex("1b341f19241920152128290e2e101004200522033b0a")
key = xor(bytes.fromhex("1b341f19"), b"TCP{")

print(xor(cipher, key).decode())