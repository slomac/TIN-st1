New-Item raport.txt
Write-Output "$(Get-Date)" > raport.txt

#Dodanie Taska: Register-ScheduledTask -TaskName "Raport" -Action (New-ScheduledTaskAction -Execute "powershell.exe" -Argument "-NoProfile -ExecutionPolicy Bypass -File `"$PSScriptRoot\Lab8_4.ps1`"") -Trigger (New-ScheduledTaskTrigger -Daily -At 18:00)