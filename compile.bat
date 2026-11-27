@echo off
setlocal
title PEE - Compiler

if exist PEE.exe del /f /q PEE.exe
if exist build rmdir /s /q build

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
copy /Y build\Release\PEE.exe PEE.exe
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
echo Launching PEE...
PEE.exe
goto :end

:failed
echo.
echo Compile FAILED!
exit /b 1

:end
endlocal
