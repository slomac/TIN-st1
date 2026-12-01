$data = Get-Date -Format "yyyy-MM-dd"
[double]$zadanie1 = Read-Host "Podaj liczbe godzin przepracowanych przy zadaniu 1: " 
[double]$zadanie2 = Read-Host "Podaj liczbe godzin przepracowanych przy zadaniu 2: "
[double]$zadanie3 = Read-Host "Podaj liczbe godzin przepracowanych przy zadaniu 3: "

Write-Host "Raport z dnia:" $data
Write-Host "Razem godzin:" $($zadanie1 + $zadanie2 + $zadanie3)
Write-Host "Średnio na zadanie:" $($(($zadanie1 + $zadanie2 + $zadanie3)/3)) 
