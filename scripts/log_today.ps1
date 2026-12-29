$ErrorActionPreference = "Stop"

$repoRoot = Split-Path -Parent $PSScriptRoot
$logFile = Join-Path $repoRoot "notes\daily-log.md"

$note = Read-Host "What did you practice today?"
if ([string]::IsNullOrWhiteSpace($note)) {
    Write-Host "No note entered. Aborting without changes." -ForegroundColor Yellow
    exit 0
}

$today = Get-Date -Format "yyyy-MM-dd"
$timestamp = Get-Date -Format "yyyy-MM-dd HH:mm:ss"

if (-not (Test-Path $logFile)) {
    New-Item -ItemType Directory -Path (Split-Path -Parent $logFile) -Force | Out-Null
    Set-Content -Path $logFile -Value "# Daily Progress Log`n`nEntries are appended automatically by ``scripts/log_today.ps1``." -Encoding UTF8
}

$entry = "- **$timestamp** - $($note.Trim())"
Add-Content -Path $logFile -Value "`n$entry" -Encoding UTF8
Write-Host "Logged entry to notes\daily-log.md" -ForegroundColor Green

Push-Location $repoRoot
try {
    git add .
    if ($LASTEXITCODE -ne 0) {
        throw "git add failed with exit code $LASTEXITCODE"
    }

    git commit -m "chore: daily progress $today"
    if ($LASTEXITCODE -ne 0) {
        throw "git commit failed with exit code $LASTEXITCODE"
    }

    git push
    if ($LASTEXITCODE -ne 0) {
        Write-Warning "Commit created locally, but git push failed. Make sure your GitHub remote is linked and authenticated."
        exit $LASTEXITCODE
    }

    Write-Host "Successfully committed and pushed daily progress for $today." -ForegroundColor Green
}
finally {
    Pop-Location
}
