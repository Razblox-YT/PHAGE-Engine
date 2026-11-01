@echo off
setlocal
title PEE - Cleanup

if exist PEE.exe del /f /q PEE.exe
if exist build rmdir /s /q build

echo Binary successfully deleted!

endlocal
