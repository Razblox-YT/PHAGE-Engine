@echo off
setlocal
title PEE - Compiler

:: Clean previous builds
if exist PEE.exe del /f /q PEE.exe
if exist build rmdir /s /q build

:: Configure CMake
cmake -S . -B build
if errorlevel 1 goto :failed

:: Compile Release
cmake --build build --config Release
if errorlevel 1 goto :failed

:: Copy assets
xcopy assets build\assets\ /E /I /Y
if errorlevel 1 goto :failed

:: Copy executable
copy /Y build\Release\PEE.exe PEE.exe
if errorlevel 1 goto :failed

:: Clean temporary build directory
rmdir /s /q build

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
echo Launching PEE...
PEE.exe
goto :end

:failed
echo.
echo Compile FAILED!
if exist build rmdir /s /q build
exit /b 1

:end
endlocal
