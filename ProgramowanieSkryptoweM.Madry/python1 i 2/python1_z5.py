wiek = int(input("Podaj swój wiek: "))
if wiek < 5:
    print("Bilet bezpłatny")
elif wiek <= 18:
    print("Bilet ulgowy")
else:
    print("Bilet normalny")