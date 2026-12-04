1. Numai eu scriu in romana. (Comentarii si documente) Asa putem sa stim usor si ce am scris eu si
ce ai scris tu, iar tu scrii in engleza.
2. Eu decid structure proiectului, directoarele principale raman asa cum le-am aranjat, iar daca ceva
lipseste, ma intrebi
3. Mereu ma astept sa fiu intrebat cand ceva lipseste

Structura directoare:
om/     -- numai eu scriu acolo
doc/    -- documentatia generala a proiectului, scrisa de tine
src/    -- cod sursa
./      -- radacina, aici vor sta cateva script-uri de controll:
            a. run.sh - ruleaza proiectul run.sh --test ruleaza in modul de test, etc. (compileaza app)
            b. install.sh - mai tarziu daca este cazul instaleaza aplicatia
data/   -- assets, generic chestii care nu sunt nici cod nici documentatie
extern/ -- repouri downloadate si compilate, programe utilitare downloadate, etc.
tests/  -- testele vor sta aici

