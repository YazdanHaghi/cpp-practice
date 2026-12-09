# C++ Thread Exercise

A short exercise in starting threads, printing their IDs, and waiting for them with `join()`.

- The main thread calls `run()`, which starts `threadA` and `threadB` before joining either one.
- `threadA` runs `functionA()`, which prints its ID, starts `threadC`, and waits for it to finish.
- `threadB` runs `functionB()`, and `threadC` runs `test()`.

`functionA` always prints before `test`. The `functionB` line can appear anywhere in the output because B runs independently. The program uses C++20's `std::osyncstream` to keep each output line together when multiple threads print.

## Build and run

Open **Developer PowerShell for Visual Studio** with the C++ tools installed and run these commands from the repository folder.

```powershell
New-Item -ItemType Directory -Force build | Out-Null
Push-Location build
cl /nologo /EHsc /std:c++20 /W4 ..\main.cpp
.\main.exe
Pop-Location
```

One possible output looks like this. Thread IDs can change between runs.

```text
Hello from functionA - 1048
Hello from functionB - 3920
Hello from test - 8884
```
