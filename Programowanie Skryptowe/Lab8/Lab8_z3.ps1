while ($true) {
    $temperatura = Read-Host "Podaj temperature w stopniach Celsjusza, lub wcisnij k aby zakonczyc"

    if ($temperatura -eq "k") {
        break
    }

    $tempLiczba = [int]$temperatura

    if ($tempLiczba -lt 0) {
        Write-Host "Temperatura ponizej zera."
    }
    elseif ($tempLiczba -ge 0 -and $tempLiczba -le 30) {
        Write-Host "Temperatura w normie."
    }
    else {
        Write-Host "Temperatura wysoka."
    }
}