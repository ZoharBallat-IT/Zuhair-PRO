@echo off
echo Building Student Course Registration System...
echo.

REM Try to find g++ compiler
where g++ >nul 2>&1
if %ERRORLEVEL% == 0 (
    echo Found g++ compiler
    g++ -std=c++17 -Isrc src/*.cpp -o course_registration_app.exe
    if %ERRORLEVEL% == 0 (
        echo Build successful!
        echo.
        echo Running the application...
        echo.
        course_registration_app.exe
    ) else (
        echo Build failed!
    )
) else (
    echo ERROR: g++ compiler not found!
    echo.
    echo Please install a C++ compiler:
    echo 1. MinGW-w64 (recommended for Windows)
    echo 2. Visual Studio Build Tools
    echo 3. Or use Visual Studio IDE directly
    echo.
    echo After installation, run this batch file again.
)

pause
