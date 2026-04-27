#include <iostream>
using namespace std;

void showscortab(char m1, char m2, char m3, char m4, char m5, char m6, char m7, char m8, char m9) {
    cout << "\n " << m1 << " | " << m2 << " | " << m3 << endl;
    cout << "-----------" << endl;
    cout << " " << m4 << " | " << m5 << " | " << m6 << endl;
    cout << "-----------" << endl;
    cout << " " << m7 << " | " << m8 << " | " << m9 << endl;
}

bool qalibYoxla(char m1, char m2, char m3, char m4, char m5, char m6, char m7, char m8, char m9) {
    return (m1 == m2 && m2 == m3 && m1 != ' ') || (m4 == m5 && m5 == m6 && m4 != ' ') ||
        (m7 == m8 && m8 == m9 && m7 != ' ') || (m1 == m4 && m4 == m7 && m1 != ' ') ||
        (m2 == m5 && m5 == m8 && m2 != ' ') || (m3 == m6 && m6 == m9 && m3 != ' ') ||
        (m1 == m5 && m5 == m9 && m1 != ' ') || (m3 == m5 && m5 == m7 && m3 != ' ');
}

int cpuSecimi(char m1, char m2, char m3, char m4, char m5, char m6, char m7, char m8, char m9) {
    if (m1 == ' ') return 1;
    else if (m2 == ' ') return 2;
    else if (m3 == ' ') return 3;
    else if (m4 == ' ') return 4;
    else if (m5 == ' ') return 5;
    else if (m6 == ' ') return 6;
    else if (m7 == ' ') return 7;
    else if (m8 == ' ') return 8;
    else return 9;
}
bool emptyorno(int secim, char m1, char m2, char m3, char m4, char m5, char m6, char m7, char m8, char m9) {
    if (secim == 1 && m1 == ' ') return true;
    else if (secim == 2 && m2 == ' ') return true;
    else if (secim == 3 && m3 == ' ') return true;
    else if (secim == 4 && m4 == ' ') return true;
    else if (secim == 5 && m5 == ' ') return true;
    else if (secim == 6 && m6 == ' ') return true;
    else if (secim == 7 && m7 == ' ') return true;
    else if (secim == 8 && m8 == ' ') return true;
    else if (secim == 9 && m9 == ' ') return true;
    return false;
}

void xanaYerleshdir(int secim, char sira, char& m1, char& m2, char& m3, char& m4, char& m5, char& m6, char& m7, char& m8, char& m9) {
    if (secim == 1) m1 = sira;
    else if (secim == 2) m2 = sira;
    else if (secim == 3) m3 = sira;
    else if (secim == 4) m4 = sira;
    else if (secim == 5) m5 = sira;
    else if (secim == 6) m6 = sira;
    else if (secim == 7) m7 = sira;
    else if (secim == 8) m8 = sira;
    else if (secim == 9) m9 = sira;
}

void oyunuOyna(int mode) {
    char m1 = ' ', m2 = ' ', m3 = ' ', m4 = ' ', m5 = ' ', m6 = ' ', m7 = ' ', m8 = ' ', m9 = ' ';
    int secim;

    for (int i = 0; i < 9; i++) {
        char sira = (i % 2 == 0) ? 'X' : 'O';
        bool xanaTapildi = false;

        while (xanaTapildi == false) {
            if (sira == 'O' && mode == 2) {
                secim = cpuSecimi(m1, m2, m3, m4, m5, m6, m7, m8, m9);
            }
            else {
                cout << "\nOyuncu " << sira << ", xana secin (1-9): ";
                cin >> secim;
            }

            if (emptyorno(secim, m1, m2, m3, m4, m5, m6, m7, m8, m9) == true) {
                xanaTapildi = true;
            }
            else {
                if (!(sira == 'O' && mode == 2)) {
                    cout << "SEHV! Bu xana doludur ve ya yanlis reqemdir!\n";
                }
            }
        }

        xanaYerleshdir(secim, sira, m1, m2, m3, m4, m5, m6, m7, m8, m9);
        showscortab(m1, m2, m3, m4, m5, m6, m7, m8, m9);

        if (qalibYoxla(m1, m2, m3, m4, m5, m6, m7, m8, m9) == true) {
            cout << "\nQALIB: " << sira << "!" << endl;
            return;
        }
    }
    cout << "\nBERABERE!" << endl;
}










int main() {
    int mode;
    cout << "Mode secin: 1 - Multiplayer,2 - CPU";
    cin >> mode;
    oyunuOyna(mode);
    return 0;
}