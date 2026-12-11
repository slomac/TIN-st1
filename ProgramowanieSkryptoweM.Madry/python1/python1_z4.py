dystans = float(input("Podaj długość trasy w km: "))
predkosc = float(input("Podaj prędkość jazdy w km/h: "))
czas_w_godzinach = dystans / predkosc
calkowite_minuty = round(czas_w_godzinach * 60)
godziny = calkowite_minuty // 60
minuty = calkowite_minuty % 60
print(f"Czas przejazdu: {godziny} godz. {minuty} min.")