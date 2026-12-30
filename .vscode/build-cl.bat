@echo off
setlocal
call "C:\Program Files\Microsoft Visual Studio\18\Community\VC\Auxiliary\Build\vcvars64.bat" >nul
if errorlevel 1 exit /b 1
if not exist "%~dp1build" mkdir "%~dp1build"
cl /Zi /EHsc /nologo /Fo"%~dp1build\\" /Fd"%~dp1build\\" /Fe"%~dp1build\%~n1.exe" "%~1"
