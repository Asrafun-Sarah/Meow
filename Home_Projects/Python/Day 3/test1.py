# Print how many numbers between 1 and n are divisible by both 3 and 5.

n = int(input("Enter number : "))
count3 = 0
count5 = 0 
for i in range(1 , n+1):
    if i%3 == 0:
        count3 = count3 + 1
    if i%5 == 0:
        count5 = count5 + 1
print("There are ", count3 , " numbers which are divisible by 3 and ",count5 ," numbers which are divisible by 5 .")