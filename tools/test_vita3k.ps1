param(
    [int]$Seconds = 35,
    [string]$Vpk = "f:\msys64\home\Akira\sh3vita-main\build\sh3vita-gxm.vpk",
    [string]$AppDir = "l:\3K\ux0\app\SILHIL003",
    [string]$LogPath = "l:\3K\ux0\data\sh3\diag.log",
    [string]$Vita3K = "E:\GAMES BACKUPS\CONSOLE\SONY\VITA\pc tools\VITA3k\Vita3K.exe",
    [string]$TitleId = "SILHIL003"
)

$ErrorActionPreference = "Stop"
Add-Type -AssemblyName System.IO.Compression.FileSystem

if (Test-Path $LogPath) { Remove-Item $LogPath -Force }
$zip = [System.IO.Compression.ZipFile]::OpenRead($Vpk)
foreach ($e in $zip.Entries) {
    if ($e.FullName.EndsWith("/")) { continue }
    $dst = Join-Path $AppDir $e.FullName
    New-Item -ItemType Directory -Force (Split-Path $dst) | Out-Null
    [System.IO.Compression.ZipFileExtensions]::ExtractToFile($e, $dst, $true)
}
$zip.Dispose()
Write-Output "Deployed $Vpk -> $AppDir"

$p = Start-Process -FilePath $Vita3K -ArgumentList "-r", $TitleId -WorkingDirectory (Split-Path $Vita3K) -PassThru
Start-Sleep -Seconds $Seconds
if (-not $p.HasExited) {
    $null = $p.CloseMainWindow()
    Start-Sleep -Seconds 2
    if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force }
    Write-Output "Vita3K ran cleanly for ${Seconds}s (closed)"
} else {
    Write-Output ("Vita3K exited early with code " + $p.ExitCode)
}

if (Test-Path $LogPath) {
    $lines = Get-Content $LogPath
    Write-Output ("Log lines: " + $lines.Count)
    $fails = ($lines | Select-String -Pattern "compile FAILED|FATAL|leak|oom|alloc failed").Count
    Write-Output ("Error/compile-fail lines: " + $fails)
    $lines | Select-String -Pattern "gxm-cg|compile FAILED|FATAL|swap |memory|guest-used|gxm-stats|heap" | Select-Object -First 45 | ForEach-Object { $_.Line }
} else {
    Write-Output "No log file created at $LogPath"
}
