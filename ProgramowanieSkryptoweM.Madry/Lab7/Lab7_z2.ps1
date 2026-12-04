$liczba = Read-Host "Podaj liczbe:"
$CzyWieksza10 = $liczba -gt 10
$CzyParzysta = ($liczba%2) -eq 0

Write-Host $liczba
Write-Host "Czy Wieksza od 10?:" $CzyWieksza10
Write-Host "Czy Parzysta?:" $CzyParzysta

