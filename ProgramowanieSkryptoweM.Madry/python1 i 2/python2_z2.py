def oblicz_podatek(brutto: float ) -> float:
    podatek = brutto * 0.23
    print(f"Podatek od kwoty {brutto} zł wynosi {podatek} zł")
kwota = float(input("Podaj kwote: "))
oblicz_podatek(kwota)