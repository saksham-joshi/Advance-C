> [!important]
> ### This directory contains three important files that you need to develop GUI using C Programming Language and it only works on Windows.

1. `graphics.h`
2. `libbgi.a`
3. `winbgim.h`

- You need **Embercadero Dev C++** IDE with `Red Icon`. Download from [here](https://www.embarcadero.com/free-tools/dev-cpp). 
- **Dev-C IDE** with `Blue Icon` cannot be used for it.

---

## Copy Files to Dev‑C++ Folders:
Place the files in the following directories:

File  |	Destination Folder
------|--------
`graphics.h, winbgim.h` |	`C:\Program Files (x86)\Dev-Cpp\MinGW64\include`
`libbgi.a` | `C:\Program Files (x86)\Dev-Cpp\MinGW64\lib`


---
## Setup Linker:
In Dev C IDE, Add Linker Options by pasting the below lines in Dev‑C++ Open:
`Project → Project Options → Parameters → Linker`

```
lbgi
lgdi32
lcomdlg32
luuid
loleaut32
lole32
```

---
## Run the code:
1. After following the above instruction, Open Dev-C++ IDE.

2. Select `TDM-GCC 32-Bit Debug` from the dropdown options given in Top-Center of the IDE.

3. Click `F11` to execute the code or go to `Execute -> Compile & Run`.