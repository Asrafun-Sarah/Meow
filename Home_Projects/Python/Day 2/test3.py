#Multiple condition and

# a student will be eligible if age>18 and marks >80

marks = int ( input("Enter your marks : "))
age = int(input("Enter your age : "))

if age >= 18 and marks >= 80:
    print("Eligible")
else:
    print("Not eligible")