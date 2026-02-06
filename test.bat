@echo off
echo Compiling Test Suite...
g++ test_suite.cpp Book.cpp User.cpp Library.cpp -o test_suite.exe
if %ERRORLEVEL% EQU 0 (
    echo Compilation Successful! Running tests...
    test_suite.exe
) else (
    echo Compilation Failed!
)
pause
