
#include <iostream>
#include <string>
#include <sstream>
#include <random>

using namespace std;

// Farben fuer richtige und falsche Antworten
const string GRUEN = "\033[32m";
const string ROT = "\033[31m";
const string GELB = "\033[33m";
const string BLAU = "\033[34m";
const string RESET = "\033[0m";

// Zufallsgenerator
random_device zufall;
mt19937 generator(zufall());

// Ueberschrift
void ueberschrift() {
    cout << BLAU;
    cout << "\n====================================\n";
    cout << "             ZAHLENZAUBER\n";
    cout << "     Dein Abenteuer in der Mathematik\n";
    cout << "====================================\n";
    cout << RESET;
}

// Sichere Eingabe einer Zahl
int eingabe(string frage, int minimum, int maximum) {
    string zeile;
    int zahl;

    while (true) {
        cout << frage;
        getline(cin, zeile);

        stringstream stream(zeile);
        char rest;

        if ((stream >> zahl) && !(stream >> rest)
            && zahl >= minimum && zahl <= maximum) {
            return zahl;
        }

        cout << ROT;
        cout << "Ungueltige Eingabe! Bitte versuche es erneut.\n";
        cout << RESET;
    }
}

// Zufallszahl erzeugen
int zufallszahl(int minimum, int maximum) {
    uniform_int_distribution<int> verteilung(minimum, maximum);
    return verteilung(generator);
}

// Endauswertung
void auswertung(int punkte, int anzahl) {
    cout << "\n====================================\n";
    cout << "             DEIN ERGEBNIS\n";
    cout << "====================================\n";

    cout << "Richtige Antworten: " << punkte
         << " von " << anzahl << "\n";

    if (punkte == anzahl) {
        cout << GRUEN;
        cout << "Fantastisch! Du bist ein Mathe-Profi!\n";
    }
    else if (punkte >= 8) {
        cout << GRUEN;
        cout << "Sehr gut! Weiter so!\n";
    }
    else if (punkte >= 6) {
        cout << GELB;
        cout << "Gut gemacht! Weiter ueben!\n";
    }
    else {
        cout << ROT;
        cout << "Nicht aufgeben! Du schaffst das!\n";
    }

    cout << RESET;
    cout << "====================================\n";
}

// Das eigentliche Mathetraining

void training(string name, char rechenart, int grenze) {

    const int ANZAHL = 10;
    int punkte = 0;

    cout << "\nHallo " << name << "!\n";
    cout << "Jetzt beginnen deine 10 Aufgaben!\n\n";

    for (int i = 1; i <= ANZAHL; i++) {

        int zahl1, zahl2, ergebnis;

        if (rechenart == '+') {
            zahl1 = zufallszahl(0, grenze);
            zahl2 = zufallszahl(0, grenze - zahl1);
            ergebnis = zahl1 + zahl2;
        }
        else if (rechenart == '-') {
            zahl1 = zufallszahl(0, grenze);
            zahl2 = zufallszahl(0, zahl1);
            ergebnis = zahl1 - zahl2;
        }
        else if (rechenart == '*') {
            zahl1 = zufallszahl(0, grenze);
            zahl2 = zufallszahl(0, grenze);
            ergebnis = zahl1 * zahl2;
        }
        else {
            zahl2 = zufallszahl(1, grenze);
            ergebnis = zufallszahl(0, grenze / zahl2);
            zahl1 = zahl2 * ergebnis;
        }

        cout << BLAU;
        cout << "Aufgabe " << i << " von " << ANZAHL << "\n";
        cout << RESET;

        cout << zahl1 << " " << rechenart
             << " " << zahl2 << " = ?\n";

        int antwort = eingabe("Deine Antwort: ", 0, grenze * grenze);

        if (antwort == ergebnis) {
            punkte++;

            cout << GRUEN;
            cout << "Richtig! Super gemacht!\n\n";
            cout << RESET;
        }
        else {
            cout << ROT;
            cout << "Leider falsch!\n";
            cout << "Richtig waere: " << ergebnis << "\n\n";
            cout << RESET;
        }
    }

    auswertung(punkte, ANZAHL);
}
    const int ANZAHL = 10;
    int punkte = 0;

    cout << "\nHallo " << name << "!\n";
    cout << "Jetzt beginnen deine 10 Aufgaben!\n\n";

    for (int i = 1; i <= ANZAHL; i++) {

        int zahl1, zahl2, ergebnis;

        // Addition
        if (rechenart == '+') {
            zahl1 = zufallszahl(0, grenze);
            zahl2 = zufallszahl(0, grenze - zahl1);
            ergebnis = zahl1 + zahl2;
        }

        // Subtraktion
        else if (rechenart == '-') {
            zahl1 = zufallszahl(0, grenze);
            zahl2 = zufallszahl(0, zahl1);
            ergebnis = zahl1 - zahl2;
        }

        // Multiplikation
        else if (rechenart == '*') {
            zahl1 = zufallszahl(1, grenze);
            zahl2 = zufallszahl(1, grenze / zahl1);
            ergebnis = zahl1 * zahl2;
        }

        // Division
        else {
            zahl2 = zufallszahl(1, grenze);
            int quotient = zufallszahl(1, grenze / zahl2);
            zahl1 = zahl2 * quotient;
            ergebnis = quotient;
        }

        cout << BLAU;
        cout << "Aufgabe " << i << " von " << ANZAHL << "\n";
        cout << RESET;

        cout << zahl1 << " " << rechenart
             << " " << zahl2 << " = ?\n";

        int antwort = eingabe("Deine Antwort: ", 0, grenze);

        if (antwort == ergebnis) {
            punkte++;

            cout << GRUEN;
            cout << "Richtig! Super gemacht!\n\n";
            cout << RESET;
        }
        else {
            cout << ROT;
            cout << "Leider falsch!\n";
            cout << "Richtig waere: " << ergebnis << "\n\n";
            cout << RESET;
        }
    }

    auswertung(punkte, ANZAHL);
}

// Hauptprogramm
int main() {

    string name;

    ueberschrift();

    cout << "Wie heisst du? ";
    getline(cin, name);

    if (name.empty()) {
        name = "Mathe-Fan";
    }

    bool laeuft = true;

    while (laeuft) {

        cout << "\nHallo " << name << "!\n";
        cout << GELB;
        cout << "========== HAUPTMENUE ==========\n";
        cout << "1 - Addition (+)\n";
        cout << "2 - Subtraktion (-)\n";
        cout << "3 - Multiplikation (*)\n";
        cout << "4 - Division (/)\n";
        cout << "5 - Programm beenden\n";
        cout << "================================\n";
        cout << RESET;

        int auswahl = eingabe("Deine Auswahl: ", 1, 5);

        if (auswahl == 5) {
            laeuft = false;

            cout << GRUEN;
            cout << "Tschuess! Bis zum naechsten Mal!\n";
            cout << RESET;
        }

        else {

            char rechenart;

            if (auswahl == 1) {
                rechenart = '+';
            }
            else if (auswahl == 2) {
                rechenart = '-';
            }
            else if (auswahl == 3) {
                rechenart = '*';
            }
            else {
                rechenart = '/';
            }

            cout << "\nSchwierigkeitsgrad:\n";
            cout << "1 - Leicht (bis 10)\n";
            cout << "2 - Mittel (bis 100)\n";
            cout << "3 - Schwer (bis 1000)\n";

            int stufe = eingabe("Deine Wahl: ", 1, 3);

            int grenze;

            if (stufe == 1) {
                grenze = 10;
            }
            else if (stufe == 2) {
                grenze = 100;
            }
            else {
                grenze = 1000;
            }

            training(name, rechenart, grenze);

            cout << "\nDu bist wieder im Hauptmenue!\n";
        }
    }

    return 0;
}
