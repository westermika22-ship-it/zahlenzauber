
# Projektdokumentation
# ZahlenZauber – Dein Abenteuer in der Welt der Mathematik

**Projekt:** Erstellung eines Mathematik-Lernprogramms in C++

**Schule:** Berufsbildende Schulen Papenburg – Technik und Wirtschaft

**Programmiersprache:** C++

**Entwicklungsumgebung:** OnlineGDB

**Projektname:** ZahlenZauber

**Name der Gruppenmitglieder:** Dana Brake , Hermann Von Hebel , Jarne Krull , Mika Wester

**Klasse:** FOT25-2

**Datum:** 07.12.2026

---

# 1. Projektbeschreibung

## 1.1 Idee und Ziel des Projekts

Im Rahmen unseres Schulprojekts entwickeln wir ein Mathematik-Lernprogramm mit dem Namen ZahlenZauber.

Das Programm richtet sich hauptsächlich an Grundschulkinder und soll ihnen dabei helfen, die grundlegenden Rechenarten zu üben und ihre mathematischen Fähigkeiten zu verbessern.

Die Grundidee besteht darin, dass das Programm automatisch verschiedene Rechenaufgaben erstellt. Der Benutzer kann selbst entscheiden, ob er Addition oder Subtraktion üben möchte und welchen Schwierigkeitsgrad er auswählt.

Nach jeder Aufgabe erhält der Benutzer eine direkte Rückmeldung darüber, ob seine Antwort richtig oder falsch war.

Am Ende einer Trainingsrunde wird eine persönliche Auswertung angezeigt.

## 1.2 Zielgruppe

Die Zielgruppe unseres Programms sind hauptsächlich Grundschulkinder.

Das Programm soll möglichst einfach zu bedienen sein. Deshalb haben wir ein übersichtliches Menü und verständliche Rückmeldungen eingebaut.

Durch verschiedene Schwierigkeitsstufen können sowohl Anfänger als auch Kinder mit etwas mehr Rechenerfahrung das Programm verwenden.

## 1.3 Projektziele

Mit unserem Projekt verfolgen wir mehrere Ziele:

- Entwicklung eines funktionsfähigen Mathematik-Lernprogramms.
- Anwendung der Programmiersprache C++.
- Automatische Erstellung zufälliger Rechenaufgaben.
- Überprüfung von Benutzereingaben.
- Entwicklung eines einfachen Menüsystems.
- Verwendung von Schleifen und Bedingungen.
- Umsetzung einer Punkteauswertung.
- Verbesserung unserer Programmierkenntnisse.

---

# 2. Planung und Arbeitsverteilung

## 2.1 Verwendete Werkzeuge

Für die Entwicklung unseres Programms verwenden wir verschiedene Werkzeuge.

**C++**

C++ ist die Programmiersprache, mit der wir unser Mathematik-Lernprogramm entwickeln.

**OnlineGDB**

OnlineGDB ist eine webbasierte Entwicklungsumgebung. Dort können wir unseren C++-Code schreiben, kompilieren und ausführen, ohne ein zusätzliches Programm installieren zu müssen.

**GitHub**

GitHub verwenden wir zur Speicherung und Verwaltung unseres Quellcodes. Dadurch können wir unsere Dateien übersichtlich organisieren und Änderungen dokumentieren.

**Markdown**

Markdown verwenden wir zur Erstellung unserer Projektdokumentation und der Projektbeschreibung.

## 2.2 Planung des Programms

Vor der Programmierung haben wir überlegt, welche Funktionen unser Programm enthalten soll.

Zuerst haben wir die grundlegende Struktur geplant:

1. Begrüßung des Benutzers.
2. Anzeige des Hauptmenüs.
3. Auswahl der Rechenart.
4. Auswahl des Schwierigkeitsgrades.
5. Erstellung der Rechenaufgaben.
6. Eingabe und Überprüfung der Antworten.
7. Anzeige der Endbewertung.
8. Rückkehr zum Hauptmenü oder Beenden.

Diese Reihenfolge bildet den Ablauf unseres Programms.

## 2.3 Arbeitsverteilung

Die Aufgabenverteilung innerhalb der Gruppe wird entsprechend der tatsächlichen Mitarbeit dokumentiert.

| Aufgabe | Verantwortliche Person |
|---|---|
| Recherche zu C++ | [Name eintragen] |
| Planung des Programms | [Name eintragen] |
| Programmierung | [Name eintragen] |
| Testen des Programms | [Name eintragen] |
| Dokumentation | [Name eintragen] |
| Präsentation | [Name eintragen] |

---

# 3. Programmaufbau und Erklärung

## 3.1 Die verwendeten Bibliotheken

Zu Beginn unseres Programms werden verschiedene C++-Bibliotheken eingebunden.

```cpp
#include <iostream>
#include <string>
#include <sstream>
#include <random>
```

Die Bibliotheken haben unterschiedliche Aufgaben:

**iostream**

Diese Bibliothek ermöglicht die Ein- und Ausgabe von Informationen.

Mit `cout` können Texte auf dem Bildschirm ausgegeben werden.

Mit `cin` können Benutzereingaben eingelesen werden.

**string**

Diese Bibliothek ermöglicht die Verwendung von Texten und Zeichenketten.

Wir verwenden sie beispielsweise, um den Namen des Benutzers zu speichern.

**sstream**

Diese Bibliothek hilft uns dabei, Eingaben zu überprüfen und Zahlen aus Texten auszulesen.

**random**

Diese Bibliothek benötigen wir zur Erstellung zufälliger Rechenaufgaben.

## 3.2 Variablen

Variablen sind Speicherplätze, in denen Informationen abgelegt werden.

In unserem Programm verwenden wir beispielsweise:

```cpp
int punkte = 0;
string name;
int grenze;
```

Die Variable `punkte` speichert die Anzahl der richtig gelösten Aufgaben.

Die Variable `name` speichert den Namen des Benutzers.

Die Variable `grenze` bestimmt den maximalen Zahlenbereich der Aufgaben.

Der Datentyp `int` wird für ganze Zahlen verwendet.

Der Datentyp `string` wird für Texte verwendet.

## 3.3 Funktionen

Unser Programm ist in mehrere Funktionen unterteilt.

Eine Funktion übernimmt eine bestimmte Aufgabe. Dadurch bleibt der Programmcode übersichtlich und einzelne Programmteile können leichter bearbeitet werden.

Wir verwenden unter anderem folgende Funktionen:

- `ueberschrift()`
- `eingabe()`
- `zufallszahl()`
- `auswertung()`
- `training()`
- `main()`

Die Funktion `main()` ist der Einstiegspunkt unseres Programms.

Von dort aus werden die weiteren Programmteile aufgerufen.

## 3.4 Das Hauptmenü

Das Hauptmenü ermöglicht dem Benutzer die Auswahl der gewünschten Funktion.

Es gibt drei Möglichkeiten:

1. Addition
2. Subtraktion
3. Programm beenden

Die Auswahl wird in der Variable `auswahl` gespeichert.

Mithilfe von `if`- und `else`-Abfragen entscheidet das Programm, welcher Programmteil ausgeführt werden soll.

## 3.5 Schwierigkeitsstufen

Unser Programm besitzt drei Schwierigkeitsstufen.

| Stufe | Zahlenbereich |
|---|---|
| Leicht | Bis 10 |
| Mittel | Bis 100 |
| Schwer | Bis 1000 |

Der Benutzer kann selbst entscheiden, welchen Schwierigkeitsgrad er verwenden möchte.

Die Auswahl wird in der Variable `grenze` gespeichert.

Diese Grenze wird später bei der Erstellung der Aufgaben verwendet.

## 3.6 Zufallszahlen

Eine wichtige Funktion unseres Programms ist die automatische Erstellung von Rechenaufgaben.

Dafür verwenden wir einen Zufallsgenerator.

```cpp
random_device zufall;
mt19937 generator(zufall());
```

Mit diesem Zufallsgenerator können unterschiedliche Zahlen erzeugt werden.

Die Funktion `zufallszahl()` erstellt anschließend eine zufällige ganze Zahl innerhalb eines vorgegebenen Bereichs.

Dadurch entstehen bei jedem Trainingsdurchgang unterschiedliche Aufgaben.

## 3.7 Addition und Subtraktion

Unser Programm unterstützt zwei Rechenarten.

**Addition**

Bei der Addition werden zwei Zahlen miteinander addiert.

```cpp
ergebnis = zahl1 + zahl2;
```

Beispiel:

5 + 3 = 8

**Subtraktion**

Bei der Subtraktion wird eine Zahl von einer anderen Zahl abgezogen.

```cpp
ergebnis = zahl1 - zahl2;
```

Beispiel:

9 - 4 = 5

Bei der Erstellung der Subtraktionsaufgaben achten wir darauf, dass keine negativen Ergebnisse entstehen.

Auch bei der Addition wird darauf geachtet, dass die Summe innerhalb des ausgewählten Zahlenbereichs bleibt.

## 3.8 Die Schleifenfunktion

Für die Wiederholung der Aufgaben verwenden wir eine sogenannte `for`-Schleife.

```cpp
for (int i = 1; i <= ANZAHL; i++)
```

Diese Schleife sorgt dafür, dass zehn Aufgaben nacheinander erstellt und bearbeitet werden.

Die Schleife beginnt bei Aufgabe 1 und läuft so lange, bis alle zehn Aufgaben bearbeitet wurden.

Dadurch müssen wir nicht jede einzelne Aufgabe separat programmieren.

## 3.9 Überprüfung der Antworten

Nachdem eine Aufgabe angezeigt wurde, gibt der Benutzer sein Ergebnis ein.

Das Programm vergleicht die eingegebene Antwort mit dem zuvor berechneten Ergebnis.

Dafür verwenden wir eine `if`- und `else`-Abfrage.

```cpp
if (antwort == ergebnis)
{
    punkte++;
}
else
{
    cout << "Leider falsch!";
}
```

Wenn die Antwort richtig ist, wird der Punktestand um eins erhöht.

Wenn die Antwort falsch ist, wird eine entsprechende Rückmeldung angezeigt.

Außerdem wird die richtige Lösung ausgegeben.

## 3.10 Eingabeüberprüfung

Damit das Programm möglichst zuverlässig funktioniert, überprüfen wir die Benutzereingaben.

Dafür haben wir eine eigene Funktion namens `eingabe()` entwickelt.

Sie überprüft, ob der Benutzer eine gültige ganze Zahl innerhalb des erlaubten Bereichs eingegeben hat.

Wenn eine ungültige Eingabe erfolgt, wird eine Fehlermeldung angezeigt und der Benutzer kann die Eingabe wiederholen.

Dadurch werden viele typische Eingabefehler abgefangen.

## 3.11 Bewertungssystem

Nach zehn Aufgaben wird eine Gesamtauswertung erstellt.

Das Programm zählt alle richtig beantworteten Aufgaben.

Anschließend wird abhängig von der erreichten Punktzahl eine Bewertung ausgegeben.

| Richtige Antworten | Rückmeldung |
|---|---|
| 10 | Fantastisch! Du bist ein Mathe-Profi! |
| 8–9 | Sehr gut! Weiter so! |
| 6–7 | Gut gemacht! Weiter üben! |
| 0–5 | Nicht aufgeben! Du schaffst das! |

Die Bewertung soll den Benutzer motivieren und ihm zeigen, wie gut er die Aufgaben gelöst hat.

---

# 4. Gestaltung und Benutzerfreundlichkeit

## 4.1 Gestaltung des Programms

Bei der Gestaltung haben wir darauf geachtet, dass das Programm übersichtlich und leicht verständlich ist.

Die Menüpunkte werden untereinander angezeigt.

Die Rückmeldungen werden farblich hervorgehoben.

Dabei verwenden wir folgende Farben:

- Grün für richtige Antworten.
- Rot für falsche Antworten.
- Gelb für Hinweise und Menüpunkte.
- Blau für Überschriften und Aufgaben.

Die Farben werden mithilfe von Escape-Sequenzen im Terminal ausgegeben.

Die Darstellung kann je nach verwendeter Konsole unterschiedlich sein.

## 4.2 Benutzerfreundlichkeit

Das Programm soll auch von Personen verwendet werden können, die wenig Erfahrung mit Computern haben.

Deshalb haben wir auf eine einfache Menüführung geachtet.

Der Benutzer muss lediglich eine Zahl eingeben, um eine Auswahl zu treffen.

Nach jeder Trainingsrunde gelangt er automatisch zurück zum Hauptmenü.

Von dort aus kann er eine weitere Runde starten oder das Programm beenden.

---

# 5. Testergebnisse und Fehleranalyse

## 5.1 Durchführung der Tests

Nach der Programmierung müssen die einzelnen Funktionen überprüft werden.

Dabei testen wir, ob das Programm wie vorgesehen arbeitet.

Folgende Tests sollen durchgeführt und dokumentiert werden:

| Test | Erwartetes Ergebnis | Tatsächliches Ergebnis |
|---|---|---|
| Addition auswählen | Addition startet | [Eintragen] |
| Subtraktion auswählen | Subtraktion startet | [Eintragen] |
| Leichte Stufe auswählen | Zahlen bis 10 | [Eintragen] |
| Mittlere Stufe auswählen | Zahlen bis 100 | [Eintragen] |
| Schwere Stufe auswählen | Zahlen bis 1000 | [Eintragen] |
| Richtige Antwort eingeben | Positive Rückmeldung | [Eintragen] |
| Falsche Antwort eingeben | Lösung wird angezeigt | [Eintragen] |
| Buchstaben eingeben | Fehlermeldung erscheint | [Eintragen] |
| Training beenden | Rückkehr zum Menü | [Eintragen] |
| Programm beenden | Programm wird beendet | [Eintragen] |

Die tatsächlichen Testergebnisse werden nach den durchgeführten Testläufen ergänzt.

## 5.2 Mögliche Fehlerquellen

Während der Entwicklung können verschiedene Fehler auftreten.

Beispiele dafür sind:

- Falsche Eingaben durch den Benutzer.
- Fehler bei der Berechnung.
- Fehler bei der Erstellung der Zufallszahlen.
- Fehler bei der Auswahl der Schwierigkeitsstufe.
- Fehler bei der Anzeige der Rückmeldungen.

Durch schrittweises Testen können solche Fehler erkannt und verbessert werden.

## 5.3 Verbesserungen

Die Eingabeüberprüfung sorgt dafür, dass ungültige Zahlen und Texteingaben abgefangen werden.

Die Zufallsaufgaben werden innerhalb des ausgewählten Zahlenbereichs erstellt.

Bei der Subtraktion werden negative Ergebnisse vermieden.

Die Punkteauswertung gibt dem Benutzer eine direkte Rückmeldung über seine Leistung.

---

# 6. Reflexion und Lernerfahrungen

## 6.1 Was haben wir gelernt?

Durch dieses Projekt konnten wir erste Erfahrungen mit der Programmiersprache C++ sammeln.

Wir haben gelernt, wie man:

- Bibliotheken einbindet.
- Variablen erstellt und verwendet.
- Benutzereingaben verarbeitet.
- Funktionen erstellt.
- Zufallszahlen erzeugt.
- Bedingungen mit `if` und `else` verwendet.
- Schleifen programmiert.
- Ergebnisse berechnet und vergleicht.
- Ein Programm testet und verbessert.

Außerdem haben wir gelernt, wie man ein Projekt mit GitHub verwaltet.

## 6.2 Was war schwierig?

Eine Herausforderung war es, die verschiedenen Programmteile miteinander zu verbinden.

Besonders wichtig war es, die Eingaben des Benutzers richtig zu überprüfen und dafür zu sorgen, dass das Programm bei falschen Eingaben nicht einfach abbricht.

Auch die Erstellung der Zufallsaufgaben erforderte eine genaue Planung.

## 6.3 Was würden wir beim nächsten Mal anders machen?

Bei einem weiteren Projekt würden wir bereits zu Beginn einen genaueren Zeitplan erstellen.

Außerdem würden wir die einzelnen Programmteile noch früher und regelmäßiger testen.

Wir würden auch mehr Zeit für zusätzliche Funktionen und die Gestaltung einplanen.

## 6.4 Persönliches Fazit

Das Projekt ZahlenZauber hat uns gezeigt, wie aus einer einfachen Idee ein funktionierendes Computerprogramm entstehen kann.

Besonders interessant war es, die einzelnen Funktionen Schritt für Schritt zu entwickeln und miteinander zu verbinden.

Wir haben festgestellt, dass Programmieren Geduld, logisches Denken und sorgfältiges Arbeiten erfordert.

Insgesamt konnten wir unsere Kenntnisse im Bereich C++ erweitern und praktische Erfahrungen in der Softwareentwicklung sammeln.

---

# 7. Ausblick

Unser Programm kann in Zukunft um weitere Funktionen erweitert werden.

Mögliche Erweiterungen sind:

- Multiplikation.
- Division.
- Eine grafische Benutzeroberfläche.
- Speicherung persönlicher Ergebnisse.
- Verschiedene Schwierigkeitsgrade.
- Ein Highscore-System.
- Weitere Aufgabenarten.

Damit könnte ZahlenZauber langfristig zu einem umfangreicheren Mathematik-Lernprogramm ausgebaut werden.

---

**ZahlenZauber – Rechnen lernen mit Spaß!**
