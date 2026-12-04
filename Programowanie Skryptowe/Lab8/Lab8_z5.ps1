#Regula -> Pomnozenie podanej przez uzytkownika liczby przez nastepna liczbe calkowita 
# Zamiasy znakow zapytania powinno byc: 12 -> 156 15 -> 240
$wejscie = [int](Read-Host "Podaj liczbe: ")
$obliczone = $wejscie * $($wejscie + 1)
Write-Host $obliczone
