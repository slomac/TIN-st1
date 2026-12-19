try:
    liczba = int(input("Podaj liczbę całkowitą: "))
    wynik = liczba + 10
    print(f"Wynik: {wynik}")
except ValueError:
    print("Błąd: Podane dane nie są liczbą całkowitą!")