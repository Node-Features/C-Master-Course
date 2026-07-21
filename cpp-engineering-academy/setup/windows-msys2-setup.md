# Windows MSYS2 Setup

Install MSYS2, open MSYS2 UCRT64, then install the compiler:

```bash
pacman -S --needed base-devel mingw-w64-ucrt-x86_64-gcc
```

Add this folder to Windows Path:

```text
C:\msys64\ucrt64\bin
```
