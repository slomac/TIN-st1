#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct ksiazki {
    string nazwa_ksiazki;
    string autor_ksiazki;
    int rok_wydania;
    int ilosc_stron;
    double cena;
};

void wyszukaj(const vector<ksiazki>& wektor) {
    if (wektor.empty()) {
        cout << "Biblioteka jest pusta!\n\n";
        return;
    }

    string szukany_autor;
    int min_rok;
    double min_cena, max_cena;

    cin.ignore();
    cout << "Podaj autora: ";
    getline(cin, szukany_autor);

    cout << "Podaj minimalny rok wydania: ";
    cin >> min_rok;

    cout << "Podaj przedzial cenowy (od do): ";
    cin >> min_cena >> max_cena;

    cout << "\n--- WYNIKI WYSZUKIWANIA ---\n";
    int znalezione = 0;

    for (int i = 0; i < wektor.size(); i++) {
        if (wektor[i].autor_ksiazki == szukany_autor &&
            wektor[i].rok_wydania >= min_rok &&
            wektor[i].cena >= min_cena &&
            wektor[i].cena <= max_cena) {

            cout << "Tytul: " << wektor[i].nazwa_ksiazki << endl;
            cout << "Autor: " << wektor[i].autor_ksiazki << endl;
            cout << "Rok wydania: " << wektor[i].rok_wydania << endl;
            cout << "Ilosc stron: " << wektor[i].ilosc_stron << endl;
            cout << "Cena: " << wektor[i].cena << " zl\n\n";
            znalezione++;
        }
    }

    if (znalezione == 0) {
        cout << "Nie znaleziono zadnej ksiazki spelniajacej podane kryteria.\n\n";
    }
}

void wczytywanie_wyswietlanie(vector<ksiazki>& wektor) {
    while (true) {
        cout << "Co chcesz zrobic? (dodac / wypisac / szukac / koniec): ";
        string x;
        cin >> x;

        if (x == "dodac") {
            ksiazki n;
            cin.ignore();
            cout << "Podaj nazwe ksiazki: ";
            getline(cin, n.nazwa_ksiazki);
            cout << "Podaj autora: ";
            getline(cin, n.autor_ksiazki);
            cout << "Podaj rok wydania, ilosc stron oraz cene: ";
            cin >> n.rok_wydania >> n.ilosc_stron >> n.cena;
            wektor.push_back(n);
            cout << "Dodano ksiazke!\n\n";
        }
        else if (x == "wypisac") {
            if (wektor.empty()) {
                cout << "Brak ksiazek w bibliotece.\n\n";
            }
            for (int i = 0; i < wektor.size(); i++) {
                cout << wektor[i].nazwa_ksiazki << endl;
                cout << wektor[i].autor_ksiazki << endl;
                cout << wektor[i].rok_wydania << endl;
                cout << wektor[i].ilosc_stron << endl;
                cout << wektor[i].cena << endl << endl;
            }
        }
        else if (x == "szukac") {
            wyszukaj(wektor);
        }
        else if (x == "koniec") {
            break;
        }
    }
}

int main() {
    vector<ksiazki> wektor;
    wczytywanie_wyswietlanie(wektor);
    return 0;
}