correct = "1234"

for i in range(1, 4):
    password = input("Enter password: ")

    if password == correct:
        print("Correct Password")
        break
else:
    print("Maximum attempts reached")