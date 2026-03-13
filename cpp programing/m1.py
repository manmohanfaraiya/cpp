n = int(input("Enter size: "))
arr = list(map(int, input("Enter numbers separated by space: ").split()))
target = int(input("Enter target number: "))
found = False
for i in arr:
    if i == target:
        found = True
        break
print(found)