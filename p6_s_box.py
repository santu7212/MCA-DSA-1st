
S_BOX = [
    [14, 4, 13, 1, 2, 15, 11, 8, 3, 10, 6, 12, 5, 9, 0, 7],
    [0, 15, 7, 4, 14, 2, 13, 1, 10, 6, 12, 11, 9, 5, 3, 8],
    [4, 1, 14, 8, 13, 6, 2, 11, 15, 12, 9, 7, 3, 10, 5, 0],
    [15, 12, 8, 2, 4, 9, 1, 7, 5, 11, 3, 14, 10, 0, 6, 13]
]

bits = input("Enter a 6-bit binary number: ")

if len(bits) != 6 or any(b not in '01' for b in bits):
    print("Invalid input! Enter exactly 6 binary bits.")
else:
    # First and last bits determine the row
    row = int(bits[0] + bits[5], 2)

    # Middle four bits determine the column
    col = int(bits[1:5], 2)

    # Get S-Box value
    value = S_BOX[row][col]

    # Convert decimal value to 4-bit binary
    output = format(value, '04b')

    print("Input 6 bits:", bits)
    print("Row:", row)
    print("Column:", col)
    print("Decimal output:", value)
    print("4-bit S-Box output:", output)
