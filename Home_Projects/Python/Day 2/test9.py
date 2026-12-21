#Even and odd number

odd_count = 0 
even_count = 0 

for i in range(1,21):
    if i%2==0:
        print("Even ",i)
        even_count = even_count + 1
    else:
        print("Odd  ",i)
        odd_count = odd_count + 1

print("There are ",odd_count , " odd numbers. ",)
print("There are ", even_count , " even numbers. ")