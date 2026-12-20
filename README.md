# Sistemi i Menaxhimit të Studentëve (C++)

Aplikacion konsolë në C++ për menaxhimin e studentëve, lëndëve dhe notave, me ruajtje në skedarë.
Projekt për lëndën "Menaxhimi i Kodit Burimor dhe Bashkëpunimi në GitHub".

## Ekipi
| Anëtari | Pjesa e projektit |
|---|---|
| Arion Balaj | Moduli Student (`Student.h/.cpp`) |
| Bled Bejtullahu | Moduli Course (`Course.h/.cpp`) |
| Leon Muriqi | Moduli Grade (`Grade.h/.cpp`) |
| Flamur Rrahmani | Storage, `main.cpp`, build, dokumentim |

## Veçoritë
- Shtim, listim dhe fshirje e studentëve
- Shtim dhe listim i lëndëve
- Regjistrim i notave (5-10) dhe llogaritje e mesatares
- Ruajtje dhe ngarkim automatik i të dhënave (`data/*.txt`)

## Struktura
```
include/   header files
src/       source files
data/      skedarët e të dhënave
.github/   template për pull requests
```

## Si ta nisësh lokalisht
Kërkesat: `g++` (C++17) dhe `make` ose `cmake`.

```bash
git clone https://github.com/<username>/sistemi-studenteve.git
cd sistemi-studenteve

# Opsioni 1: Make
make
./studentet

# Opsioni 2: CMake
mkdir build && cd build
cmake .. && make
cd .. && ./build/studentet
```

## Si të kontribuosh
Lexo [CONTRIBUTING.md](CONTRIBUTING.md). Shkurt:
1. `git checkout main && git pull`
2. Krijo branch: `git checkout -b feature/emri-i-veçorisë`
3. Bëj commit-e të vogla dhe të qarta
4. `git push -u origin feature/emri-i-veçorisë`
5. Hap Pull Request drejt `main` dhe kërko review
6. Merge vetëm pasi PR-ja të miratohet nga një anëtar tjetër

## Licenca
Projekt akademik.
