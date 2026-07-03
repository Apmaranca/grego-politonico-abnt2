@echo off
REM Executar como Administrador
net session >nul 2>&1 || (echo Execute como Administrador & pause & exit /b 1)
copy /y "%~dp0kbdgrpo64.dll" "%SystemRoot%\System32\kbdgrpo.dll"
if exist "%SystemRoot%\SysWOW64" copy /y "%~dp0kbdgrpo32.dll" "%SystemRoot%\SysWOW64\kbdgrpo.dll"
reg add "HKLM\SYSTEM\CurrentControlSet\Control\Keyboard Layouts\a0000408" /v "Layout File" /t REG_SZ /d "kbdgrpo.dll" /f
reg add "HKLM\SYSTEM\CurrentControlSet\Control\Keyboard Layouts\a0000408" /v "Layout Text" /t REG_SZ /d "Grego Politonico (ABNT2)" /f
reg add "HKLM\SYSTEM\CurrentControlSet\Control\Keyboard Layouts\a0000408" /v "Layout Id" /t REG_SZ /d "00c0" /f
reg add "HKLM\SYSTEM\CurrentControlSet\Control\Keyboard Layouts\a0000408" /v "Layout Display Name" /t REG_SZ /d "Grego Politonico (ABNT2)" /f
echo.
echo Instalado. Va em Configuracoes ^> Hora e idioma ^> Idioma ^> Grego ^> Teclados
echo e adicione "Grego Politonico (ABNT2)". Reinicie a sessao se nao aparecer.
pause
