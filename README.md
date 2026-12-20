# Library Manager (C++)

Aplikacion i thjeshtë në C++ për menaxhimin e një biblioteke: libra, anëtarë, huazim dhe kthim librash. Projekti u zhvillua në ekip duke përdorur GitHub (branches, pull requests dhe code review).

## Veçoritë
- Shtimi dhe fshirja e librave
- Regjistrimi i anëtarëve
- Huazimi dhe kthimi i librave
- Kërkimi i librave sipas titullit
- Listimi i librave dhe i anëtarëve

## Struktura e projektit
```
library-manager-cpp/
├── include/     (skedarët header: Book.h, Member.h, Library.h)
├── src/         (kodi burimor: Book.cpp, Member.cpp, Library.cpp, main.cpp)
├── docs/        (dokumentacioni)
├── .gitignore
└── README.md
```

## Si ta nisni lokalisht
Kërkesat: një kompajler C++ (`g++` ose `clang++`) dhe Git.

```
git clone https://github.com/puhizashefkiu-source/library-manager-cpp.git
cd library-manager-cpp
g++ src/*.cpp -Iinclude -o app
./app
```

## Si të kontribuoni
1. Merrni versionin e fundit: `git checkout main` dhe `git pull origin main`
2. Krijoni një degë të re: `git checkout -b feature/emri-i-detyres`
3. Bëni ndryshimet dhe commits të qarta, p.sh. `git commit -m "Shto kërkimin sipas autorit"`
4. Dërgoni degën: `git push -u origin feature/emri-i-detyres`
5. Hapni një Pull Request në GitHub dhe shtoni një rishikues
6. Pasi PR-i të aprovohet, bashkojeni në `main` (merge)

Rregulla: askush nuk bën push direkt në `main`. Çdo ndryshim kalon nëpër Pull Request dhe rishikim.

## Anëtarët e ekipit
- Puhiza Shefkiu (`puhizashefkiu-source`) - klasat Book, Member, Library
- Redola Mjekiqi (`redolaamjekiqi-tech`) - dokumentacioni dhe rishikimi i kodit
- Drityll Zenuni (`drityllzenuni`) - rishikimi i kodit dhe bashkimi i ndryshimeve
- Rea Gashi - (`reaagashii2`) - klasa Library (huazimi, kthimi dhe kërkimi i librave)
