liczba = int(input("Podaj liczbę: "))

if liczba > 0:
    print("Liczba jest dodatnia.")
elif liczba < 0:
    print("Liczba jest ujemna.")
else:
    print("Liczba jest równa zero.")

if liczba % 3 == 0:
    print("Liczba jest wielokrotnością liczby 3.")
else:
    print("Liczba nie jest wielokrotnością liczby 3.")