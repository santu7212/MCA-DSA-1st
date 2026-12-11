
# DES-style expansion: 4 bits to 6 bits

bits = input("Enter a 4-bit binary number: ")

if len(bits) != 4 or any(b not in '01' for b in bits):
    print("Invalid input! Enter exactly 4 binary bits.")
else:
    # Expansion permutation
    expansion = bits[3] + bits[0] + bits[1] + bits[2] + bits[3] + bits[0]

    print("Original 4-bit input:", bits)
    print("Expanded 6-bit output:", expansion)
