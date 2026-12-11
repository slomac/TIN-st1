print("podaj do ktorej liczby mam wypisywac:")
n = int(input())
for i in range(1, n):
    print(i)
    if(i%3==0 and i%7==0):
        break
