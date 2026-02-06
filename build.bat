@echo off
echo Compiling Library Management System...
g++ main.cpp Book.cpp User.cpp Library.cpp -o library_system.exe
if %ERRORLEVEL% EQU 0 (
    echo Compilation Successful! Run library_system.exe to start.
) else (
    echo Compilation Failed!
)
pause
