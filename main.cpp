#include <iostream>
#include <cstdlib>  // um system("clear") nutzen

using namespace std;

double calcMolareMasse(double m, double n) {  // funktion double um eine double variable zu returnen mit nutzung der variablen m und n als double
    double M = m / n;  // funktionen
    return M;  // was wir returnen womit dann weiter rechnen
}

double calcStoffmenge(double m, double M) {
    double n = m / M;
    return n;
}

double calcMasse(double M, double n) {
    double m = M * n;
    return m;
}

int main() {
    int ops = 0;
    string stoff;
    double m = 0.0;
    double M = 0.0;
    double n = 0.0;

    system("clear");
    cout << "Wilkommen zum Mol Rechner!\nBitte nennen Sie die gesuchte größe:\n[1]Molare Masse [2]Stoffmenge [3]Masse\n";
    cin >> ops;  // setzt ops auf die eingabe

    if (ops < 1 || ops > 3) {  // wenn ops kleiner als 1 oder größer als 3 ist wird 0 returnd und der text ausgegeben, || heißt oder
        cout << "das ist keine gueltige option\n";
        return 1;
    }

    system("clear");
    cout << "Bitte nennen Sie den Stoff:\n";
    cin >> stoff;

    switch (ops) {
        case 1:
            cout << "Bitte nennen Sie die Masse (in g):\n";
            cin >> m;
            cout << "Bitte nennen Sie die Stoffmenge (in mol):\n";
            cin >> n;

            if (n == 0.0) {
                cout << "Fehler: Die Stoffmenge darf nicht gleich 0 sein\n";
                return 1;
            }

            system("clear");
            M = calcMolareMasse(m, n);
            cout << stoff << " hat eine Molare Masse von: " << M << " g/mol\n";
            break;

        case 2:
            cout << "Bitte nennen Sie die Masse (in g):\n";
            cin >> m;
            cout << "Bitte nennen Sie die Molare Masse (in g/mol):\n";
            cin >> M;

            if (M == 0.0) {
                cout << "Fehler: Die Molare Masse darf nicht gleich 0 sein\n";
                return 1;
            }

            system("clear");
            n = calcStoffmenge(m, M);
            cout << stoff << " hat hier eine Stoffmenge von: " << n << " mol\n";
            break;

        case 3:
            cout << "Bitte nennen Sie die Molare Masse (in g/mol):\n";
            cin >> M;
            cout << "Bitte nennen Sie die Stoffmenge (in mol):\n";
            cin >> n;

            system("clear");
            m = calcMasse(M, n);
            cout << stoff << " hat hier eine Masse von: " << m << " g\n";
            break;
    }

    return 0;
}