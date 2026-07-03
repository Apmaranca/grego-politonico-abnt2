@echo off
net session >nul 2>&1 || (echo Execute como Administrador & pause & exit /b 1)
reg delete "HKLM\SYSTEM\CurrentControlSet\Control\Keyboard Layouts\a0000408" /f
del "%SystemRoot%\System32\kbdgrpo.dll" "%SystemRoot%\SysWOW64\kbdgrpo.dll" 2>nul
echo Removido. & pause
