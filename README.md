# c-multifile-sample

Многофайловый C‑проект (C11) с **ручной сборкой** на Unix и простым тестом.

## Структура
- `include/` — заголовки
- `src/` — исходники и `main.c`
- `tests/` — простой юнит‑тест без фреймворков
- `build/` — объектные файлы и бинарники

## Сборка вручную (без make)
```bash
CFLAGS="-std=c11 -Wall -Wextra -Wpedantic -O2"
INCLUDES="-Iinclude"

mkdir -p build
cc $CFLAGS $INCLUDES -c src/mathutil.c -o build/mathutil.o
cc $CFLAGS $INCLUDES -c src/strutil.c  -o build/strutil.o
cc $CFLAGS $INCLUDES -c src/main.c     -o build/main.o

cc build/mathutil.o build/strutil.o build/main.o -o build/app

# тест
cc $CFLAGS $INCLUDES -c tests/test_math.c -o build/test_math.o
cc build/test_math.o build/mathutil.o -o build/test_math
```

## Запуск
```bash
./build/app
./build/test_math
```
