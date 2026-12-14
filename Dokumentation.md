# Dokumentation – ZahlenZauber

## 1. Allgemeine Informationen

**Projektname:** ZahlenZauber

**Programmiersprache:** C++

**Projektart:** Mathematik-Lernprogramm

**Zielgruppe:** Grundschüler

**Projekt:** Schulprojekt der Berufsbildenden Schulen Papenburg

## 2. Ziel des Projekts

Das Ziel des Projekts ist die Entwicklung eines einfachen und kinderfreundlichen Mathematik-Lernprogramms.

Kinder sollen mit ZahlenZauber spielerisch das Rechnen lernen und ihre mathematischen Fähigkeiten verbessern.

## 3. Funktionen des Programms

Das Programm besitzt folgende Funktionen:

- Addition (+)
- Subtraktion (-)
- Multiplikation (*)
- Division (/)
- Drei Schwierigkeitsstufen:
  - Leicht: Zahlen bis 10
  - Mittel: Zahlen bis 100
  - Schwer: Zahlen bis 1000
- Zufällig generierte Rechenaufgaben
- Zehn Aufgaben pro Trainingsrunde
- Automatische Überprüfung der Antworten
- Direkte Rückmeldung bei richtigen und falschen Antworten
- Persönliche Punkteauswertung
- Möglichkeit, zum Hauptmenü zurückzukehren

## 4. Aufbau des Programms

Das Programm besteht aus mehreren Funktionen.

### ueberschrift()

Diese Funktion zeigt den Namen des Programms und eine Überschrift an.

### eingabe()

Diese Funktion überprüft die Eingaben des Benutzers. Ungültige Eingaben werden erkannt und müssen erneut eingegeben werden.

### zufallszahl()

Diese Funktion erzeugt zufällige Zahlen für die Rechenaufgaben.

### auswertung()

Diese Funktion wertet die erreichten Punkte aus und gibt eine passende Rückmeldung.

### training()

Diese Funktion erstellt die Rechenaufgaben, überprüft die Antworten und zählt die Punkte.

### main()

Die Hauptfunktion steuert das gesamte Programm. Hier werden der Name abgefragt, das Hauptmenü angezeigt und die gewünschte Rechenart sowie der Schwierigkeitsgrad ausgewählt.

## 5. Technische Umsetzung

Für die Entwicklung wurden folgende C++-Bibliotheken verwendet:

- iostream – Ein- und Ausgabe
- string – Verarbeitung von Texten
- sstream – Überprüfung von Benutzereingaben
- random – Erzeugung von Zufallszahlen

Zusätzlich wurden eigene Funktionen, Schleifen und Bedingungen verwendet.

## 6. Bedienung

1. Das Programm starten.
2. Den eigenen Namen eingeben.
3. Eine Rechenart auswählen.
4. Einen Schwierigkeitsgrad auswählen.
5. Die zehn Rechenaufgaben lösen.
6. Das Ergebnis ansehen.
7. Eine weitere Runde starten oder das Programm beenden.

## 7. Fazit

Mit ZahlenZauber wurde ein Mathematik-Lernprogramm entwickelt, das Kindern beim Üben der Grundrechenarten helfen soll.

Durch verschiedene Schwierigkeitsstufen können die Aufgaben an unterschiedliche Lernstände angepasst werden.

Das Projekt hat dabei geholfen, Kenntnisse in C++ zu erweitern und die Arbeit mit Funktionen, Schleifen, Bedingungen und Zufallszahlen praktisch anzuwenden.
