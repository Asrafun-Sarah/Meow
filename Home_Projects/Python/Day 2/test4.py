#or , at least one condition must be true

marks = int (input("Enter your marks : "))
age = int( input("Enter your age : "))

if age >= 18 or marks >= 80:
    print("Pass")
else:
    print("out")