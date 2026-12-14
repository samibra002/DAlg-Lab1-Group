# Laboration 1: Sökalgoritmer och komplexitet

Detta repository innehåller startkod och automatiserade tester för laboration 1. Laborationen genomförs i grupp. Fullständiga mål, analysfrågor och bedömningskrav finns i kursens laborationsbeskrivning.

## Skapa gruppens repository

En gruppmedlem skapar ett fristående repository från [joakim-systementor/DAlg_lab1](https://github.com/joakim-systementor/DAlg_lab1). Använd inte `Fork`.

1. Öppna mallrepositoryt på GitHub
1. Klicka på `Use this template`
1. Välj `Create a new repository`
1. Välj en av gruppmedlemmarnas GitHub-konton som ägare
1. Ange ett tydligt namn för gruppens repository
1. Skapa repositoryt med `Create repository`
1. Bjud in övriga gruppmedlemmar under `Settings`, `Collaborators` och `Add people`
1. Klona gruppens nya repository, inte kursens mallrepository

Repositoryt som skapas är fristående från kursens mall. Gruppens commits, pushar och eventuella pull requests påverkar därför inte mallrepositoryt.

## Uppgift

Implementera linjär sökning och binär sökning i `src/search.cpp`. Ändra endast TODO-markerad kod och använd inte `std::find`, `std::binary_search` eller `std::lower_bound`.

Båda funktionerna returnerar `true` och skriver index till resultatparametern när värdet hittas. Om värdet saknas ska de returnera `false` och lämna resultatparametern oförändrad. Binär sökning får förutsätta att vektorn är sorterad i stigande ordning.

## Targets

* `make all` bygger `lab1.exe`
* `make run` bygger vid behov och kör demonstrationen
* `make test` bygger och kör `lab1_tests.exe`
* `make clean` tar bort genererade `.exe`-filer

## Arbetsgång

1. Läs uppgiften och kursens laborationsbeskrivning
1. Kör `make run` för att se demonstrationsprogrammets utgångsläge
1. Kör `make test` för att se vilka tester som ännu inte går igenom
1. Implementera en avgränsad TODO-del i taget
1. Kör testerna igen efter varje ändring

Testerna är avsiktligt underkända innan TODO-delarna är implementerade.
