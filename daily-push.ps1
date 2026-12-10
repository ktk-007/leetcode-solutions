# Commit and push today's solutions in one step.
# Usage:  .\daily-push.ps1            -> message "Solved problems on <date>"
#         .\daily-push.ps1 "Add 0015-3sum"
param([string]$Message = "Solved problems on $(Get-Date -Format 'yyyy-MM-dd')")

git add -A
git diff --cached --quiet
if ($LASTEXITCODE -eq 0) { Write-Host "Nothing new to commit."; exit 0 }
git commit -m $Message
git push
