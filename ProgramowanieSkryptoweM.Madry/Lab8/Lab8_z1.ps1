$ilosc = [int](Read-Host "Ile mam stworzyc folderow?")
$start = $(Get-Date)

for($i=1; $i -le $ilosc; $i++){
    mkdir "Archiwum_$i"
}

Write-Host $start
Write-Host "Stworzono $ilosc Folderow"