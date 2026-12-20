# Plani hap pas hapi i punës në GitHub (për 100 pikë)

## Hapi 0 – Flamur (pronari i repository-t)
```bash
cd sistemi-studenteve
git init -b main
git add .
git commit -m "chore: struktura fillestare, README, Makefile dhe .gitignore"
git remote add origin https://github.com/<flamur>/sistemi-studenteve.git
git push -u origin main
```
Në GitHub: Settings → Collaborators → shto Arion, Bled, Leon.
Settings → Branches → Add rule për `main` → "Require a pull request before merging" (1 approval).

## Hapi 1 – Të gjithë klonojnë
```bash
git clone https://github.com/<flamur>/sistemi-studenteve.git
cd sistemi-studenteve
```

## Hapi 2 – Secili punon në branch-in e vet (paralelisht)
Arion:
```bash
git checkout -b feature/student-module
# bëj ndryshime të vogla, p.sh. shto validim të ID-së ose komente
git add src/Student.cpp include/Student.h
git commit -m "feat: shton validim për ID unike të studentit"
git push -u origin feature/student-module
```
Bled:   `feature/course-module`  (p.sh. `feat: shton validim për kreditet`)
Leon:   `feature/grade-module`   (p.sh. `feat: shton funksion për notën maksimale`)
Flamur: `feature/storage-menu`   (p.sh. `feat: përmirëson menunë dhe ruajtjen`)

Këshillë: bëni 3-5 commit-e secili (jo vetëm një), me mesazhe të ndryshme.

## Hapi 3 – Pull Request
Në GitHub → "Compare & pull request" → base: `main`, compare: branch-i juaj → plotësoni template-in.
Rishikimi i kryqëzuar (code review):
- Arion rishikon PR-në e Bled
- Bled rishikon PR-në e Leon
- Leon rishikon PR-në e Flamur
- Flamur rishikon PR-në e Arion
Lini të paktën 1-2 komente reale, kërkoni një ndryshim të vogël, pastaj "Approve".

## Hapi 4 – Merge dhe sinkronizim
Pas approve: "Merge pull request". Pastaj secili:
```bash
git checkout main
git pull
git branch -d feature/emri-juaj
```
Nëse ka konflikt gjatë merge-it: `git pull origin main` në branch-in tuaj, zgjidhni konfliktin, `git add .`, `git commit`, `git push`.

## Hapi 5 – Rundi i dytë (më shumë histori)
Çdo anëtar bën një branch të dytë (p.sh. `docs/...` ose `fix/...`) dhe një PR të dytë.
Shembuj: Arion shton `.gitignore`/komente, Bled shton listë lëndësh shembull, Leon shton testim manual në README, Flamur krijon release `v1.0` (Releases → Draft new release).

## Dorëzimi
Dorëzoni linkun: `https://github.com/<flamur>/sistemi-studenteve`
