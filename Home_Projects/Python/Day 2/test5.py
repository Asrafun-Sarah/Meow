is_raining = False

if not is_raining:
    print("Lets go outside. ")
else:
    print("Lets not go outside. ")

number = int(input("Enter number : "))

#here the user doesn't control the input at all 

for number in range(20):
    print(number)

#when we want the user control the input

Number = int(input("Enter your desire number : "))

for i in range(Number):
    print(i)