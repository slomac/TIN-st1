$ppin = "4321"
$zalogowano = $false

for ($i = 0; $i -lt 3; $i++) {
    $wpisanypin = Read-Host "Podaj pin"
    if ($wpisanypin -eq $ppin) { 
        Write-Host "Zalogowano Pomyslnie"
        $zalogowano = $true
        break
    }
    else { 
        Write-Host "Pin niepoprawny, sprobuj ponownie."
    }
}

if (-not $zalogowano) {
    Write-Host "Konto Zablokowane."
}