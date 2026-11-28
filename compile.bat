
@echo off
cls
setlocal
title PEE - Compiler

:: Ask whether to delete build folder
:clean
set /p "yn=Do you want to delete the build folder? [Y/n]: "
if /i "%yn%"=="Y" goto :delete
if "%yn%"=="" goto :delete
if /i "%yn%"=="N" goto :compile
echo Please answer y or n.
goto :clean

:delete
if exist build rmdir /s /q build
goto :compile

:compile
if exist "PHAGE\BUILD\BINARIES\WIN64\PHAGE Engine Editor.exe" del /f /q "PHAGE\BUILD\BINARIES\WIN64\PHAGE Engine Editor.exe"
if exist "PEE.lnk" del /f /q "PEE.lnk"

:: Configure CMake (only runs full check if CMakeLists changed)
cmake -S . -B build
if errorlevel 1 goto :failed

:: Compile Release (parallel build with /m)
cmake --build build --config Release -- /m
if errorlevel 1 goto :failed

:: Copy assets
if exist assets xcopy assets build\assets\ /E /I /Y
if errorlevel 1 goto :failed

:: Copy executable
if not exist "PHAGE\BUILD\BINARIES\WIN64" mkdir "PHAGE\BUILD\BINARIES\WIN64"
copy /Y "build\Release\PEE.exe" "PHAGE\BUILD\BINARIES\WIN64\PHAGE Engine Editor.exe"
if errorlevel 1 goto :failed

:: Create PEE shortcut in main directory
powershell -NoProfile -Command "$ws = New-Object -ComObject WScript.Shell; $sc = $ws.CreateShortcut('PEE.lnk'); $sc.TargetPath = (Resolve-Path 'PHAGE\BUILD\BINARIES\WIN64\PHAGE Engine Editor.exe').Path; $sc.WorkingDirectory = (Resolve-Path 'PHAGE\BUILD\BINARIES\WIN64').Path; $sc.Save()"
if errorlevel 1 goto :failed

echo.
echo Compile SUCCESS!
echo.

:launch
set /p "yn=Do you want to launch PEE? [Y/n]: "
if /i "%yn%"=="Y" goto :run
if "%yn%"=="" goto :run
if /i "%yn%"=="N" goto :end
echo Please answer y or n.
goto :launch

:run
echo Launching PHAGE Engine Editor...
"PHAGE\BUILD\BINARIES\WIN64\PHAGE Engine Editor.exe"
goto :end

:failed
echo.
echo Compile FAILED!
exit /b 1

:end
endlocal
