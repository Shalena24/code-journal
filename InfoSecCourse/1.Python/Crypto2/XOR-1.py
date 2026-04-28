'''
from secret import FLAG
from pwn import xor

print(xor(FLAG, b"mykey").hex())
'''

'''
output: 393a3b1e11020e3411163201041704
'''

from pwn import xor

cipher = bytes.fromhex("393a3b1e11020e3411163201041704")

print(xor(cipher, b"mykey").decode())