@echo off
cd /D %~dp0\local 
wt -d . -p "Command Prompt" cmd /k shell.bat
