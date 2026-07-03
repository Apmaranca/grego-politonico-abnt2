# Requer mingw-w64 e python3
all: dist/kbdgrpo64.dll dist/kbdgrpo32.dll
src/kbdgrpo.c: src/gen.py
	cd src && python3 gen.py
dist/kbdgrpo64.dll: src/kbdgrpo.c src/kbdmin.h
	x86_64-w64-mingw32-gcc -O2 -shared -o $@ src/kbdgrpo.c
dist/kbdgrpo32.dll: src/kbdgrpo.c src/kbdmin.h
	i686-w64-mingw32-gcc -O2 -shared -o $@ src/kbdgrpo.c
