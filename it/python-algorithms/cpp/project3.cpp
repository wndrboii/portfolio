#include <iostream>
#include <string>
#include <vector>

using namespace std;

void printDiff(const vector<string>& sequence1, const vector<string>& sequence2) {
    int len1 = sequence1.size();
    int len2 = sequence2.size();

    // Inicjalizacja tablicy LCS (najd?u?szy wsp?lny podci?g)
    vector<vector<int>> lcs(len1 + 1, vector<int>(len2 + 1, 0));

    // Wype?nienie tablicy LCS
    for (int i = 1; i <= len1; i++) {
        for (int j = 1; j <= len2; j++) {
            if (sequence1[i - 1] == sequence2[j - 1]) {
                lcs[i][j] = lcs[i - 1][j - 1] + 1;
            }
            else {
                lcs[i][j] = max(lcs[i - 1][j], lcs[i][j - 1]);
            }
        }
    }

    // Przej?cie przez tablic? LCS w celu wypisania r??nicy
    int i = len1, j = len2;
    while (i > 0 && j > 0) {
        if (sequence1[i - 1] == sequence2[j - 1]) {
            cout << "= " << sequence1[i - 1] << endl;
            i--;
            j--;
        }
        else if (lcs[i - 1][j] >= lcs[i][j - 1]) {
            cout << "< " << sequence1[i - 1] << endl;
            i--;
        }
        else {
            cout << "> " << sequence2[j - 1] << endl;
            j--;
        }
    }

    // Wypisanie pozosta?ych linii z pierwszego ci?gu, je?li istniej?
    while (i > 0) {
        cout << "< " << sequence1[i - 1] << endl;
        i--;
    }

    // Wypisanie pozosta?ych linii z drugiego ci?gu, je?li istniej?
    while (j > 0) {
        cout << "> " << sequence2[j - 1] << endl;
        j--;
    }
}

int main() {
    vector<string> sequence1;
    vector<string> sequence2;
    string line;

    // Wczytanie ci?gu 1
    cout << "Wprowad? ci?g 1 (zako?cz wprowadzanie przez wpisanie 'q'):" << endl;
    while (getline(cin, line) && line != "q") {
        sequence1.push_back(line);
    }

    // Wczytanie ci?gu 2
    cout << "Wprowad? ci?g 2 (zako?cz wprowadzanie przez wpisanie 'q'):" << endl;
    while (getline(cin, line) && line != "q") {
        sequence2.push_back(line);
    }

    // Wypisanie r??nicy mi?dzy ci?gami
    cout << "R??nica:" << endl;
    printDiff(sequence1, sequence2);

    return 0;
}