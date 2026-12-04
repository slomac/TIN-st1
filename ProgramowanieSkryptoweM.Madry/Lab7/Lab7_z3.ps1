
$dzial = Read-Host "Podaj nazwę działu (np. IT, HR)"
$numer = Read-Host "Podaj numer raportu (np. 1, 2, 3)"
$uzytkownik = Read-Host "Podaj nazwę użytkownika (np. user1)"

$nazwaPliku = "raport_${dzial}_${numer}_${uzytkownik}.txt"

if (Test-Path -Path ".\$nazwaPliku") {
    Write-Host "Komunikat: Plik '$nazwaPliku' już istnieje! Nie został nadpisany."
}
else {
    New-Item -Path "." -Name $nazwaPliku -ItemType File | Out-Null
    Write-Host "Utworzono plik: $nazwaPliku"
}
