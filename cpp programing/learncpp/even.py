

def is_even(n):
    if(n % 2 == 0):
     return "Even"
    else:
     return "Odd"





n = int(input("Enter a number: "))
print(f"The number {n} is {is_even(n)}.")
