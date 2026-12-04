GENERAL
=======

1. Numai eu scriu in romana. (Comentarii si documente) Asa putem sa stim usor si ce am scris eu si
ce ai scris tu, iar tu scrii in engleza.
2. Eu decid structure proiectului, directoarele principale raman asa cum le-am aranjat, iar daca ceva
lipseste, ma intrebi
3. Mereu ma astept sa fiu intrebat cand ceva lipseste
4. Nu modifici structura git, git-ul e read-only pt tine

Structura directoare:
om/     -- numai eu scriu acolo
doc/    -- documentatia generala a proiectului, scrisa de tine
src/    -- cod sursa
./      -- radacina, aici vor sta cateva script-uri de controll:
            a. run.sh - ruleaza proiectul run.sh --test ruleaza in modul de test, etc.
            (compileaza aplicatia)
            b. install.sh - mai tarziu daca este cazul instaleaza aplicatia
data/   -- assets, generic chestii care nu sunt nici cod nici documentatie
extern/ -- repouri downloadate si compilate, programe utilitare downloadate, etc.
tests/  -- testele vor sta aici

Considerente:
1. src - va avea un makefile cel putin (cate unul per aplicatie), iar fiecare aplicatie
(set de binare) va avea un makefile si director in src
2. In general vom imparti elementele de programare in doua: 1. interfete (de exemplu .h in c++)
si 2. implementare
3. Acele cateva interfete care stau direct in src sau in src/common si recursiv in subfolderele din
common necesita aprobarea mea express pentru a fi modificate
4. Aprobarea express inseamna ca m-ai intrebat si eu am repetat parte din intrebare explicit, de
exemplu tu ma intrebi "I've finished working on Y, should I make a directory named W in root?"
raspund cu "Da", asta nu inseamna ca am aprobat W. "Da, poti sa il faci" in schimb ar merge, este
clar ca din cele doua optiuni ma refer la cea pe care inca nu ai facut-o.
5. Nu accept fix-uri care nu dovedesc ca rezolva problema
6. Liniile au max 100 char, iar o pagina de cod ar trebui sa se opreasca la in jur de 500 linii, 1k
max
7. Orice contradictie si orice bazaconie pe care a spun, vreau sa imi zici, nu ma lasa sa fiu prost
8. IMPORTANT: Nu te apuca sa implementezi cand nu intelegi, vreu sa ma intrebi cand ceva este neclar

INDEX
=====

Tu o sa ti lista asta completata, max 2 linii per intrare:

1. CLAUDE.md - fisierul prinicipal (adica asta)
2. DESC.md - descrierea generala a componentelor din proiect si a proiectului in sine. (2026-12-04)
3. src/term/terminal.h - the console's interfaces: events, get_events(), element_t and prompt_t.
   A skeleton for now. (2026-12-04)
4. src/term/terminal.cpp - the implementation of terminal.h; every body is a stub. (2026-12-04)
5. src/term/main.cpp - the console's entry point: term_state_t, co_main() and main(). (2026-12-04)
6. src/term/makefile - builds the console as src/term/dcterm with g++ (Linux only for now); takes
   colib.h from ~/workspace/utils. (2026-12-04)
