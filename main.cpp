#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
int limit = 1000000;


vector<bool> pierwsze(limit + 1, true);
pierwsze[0] = pierwsze[1] = false;


for (int p = 2; p * p <= limit; p++) {
if (pierwsze[p]) {

for (int i = p * p; i <= limit; i += p) {
pierwsze[i] = false;
}
}
}

int ilosc_par = 0;
long long suma_blizniaczych = 0;


ofstream plik("wyniki_blizniacze.txt");
if (!plik.is_open()) {
cout << "Blad podczas tworzenia pliku!" << endl;
return 1;
}

plik << "Liczby blizniacze od 1 do " << limit << ":\n";


for (int i = 3; i <= limit - 2; i++) {
if (pierwsze[i] && pierwsze[i + 2]) {
ilosc_par++;
suma_blizniaczych += i;
suma_blizniaczych += (i + 2);
plik << i << " i " << (i + 2) << "\n";
}
}

plik.close();


cout << "----------------------------------------\n";
cout << "Ile par liczb blizniaczych: " << ilosc_par << "\n";
cout << "Suma liczb blizniaczych: " << suma_blizniaczych << "\n";
cout << "----------------------------------------\n";
cout << "Lista wszystkich par zostala zapisana do pliku: wyniki_blizniacze.txt\n";

return 0;
}
