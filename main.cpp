#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>
#include <queue>
#include <windows.h> 

using namespace std;

int main() {
    int pilihan;
    vector<int> data;
    stack<string> tumpukan;
    queue<int> antrian;
    int antrianCount = 1;

    tumpukan.push("Kampus");
    tumpukan.push("Unida");
    tumpukan.push("Bogor");

    do {
        system("color 1F");
        system("cls");
        cout << "===============================" << endl;
        cout << "|         MENU UTAMA          |" << endl;
        cout << "===============================" << endl;
        cout << "| 1. INPUT DATA               |" << endl;
        cout << "| 2. DISPLAY DATA             |" << endl;
        cout << "| 3. MENGURUTKAN DATA         |" << endl;
        cout << "| 4. PENCARIAN DATA           |" << endl;
        cout << "| 5. TUMPUKAN                 |" << endl;
        cout << "| 6. ANTRIAN                  |" << endl;
        cout << "|                             |" << endl;
        cout << "| 0. KELUAR                   |" << endl;
        cout << "===============================" << endl;
        cout << "\nPILIHAN >> ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: { 
                system("color 2F");
                system("cls");
                cout << "===============================" << endl;
                cout << "|         INPUT DATA          |" << endl;
                cout << "===============================" << endl;
                int val;
                data.clear(); 
                for(int i = 1; i <= 9; i++) {
                    cout << "INPUT DATA KE-" << i << " : ";
                    cin >> val;
                    data.push_back(val);
                }
                cout << "\n..INPUT DATA SELESAI.." << endl;
                cout << "===============================" << endl;
                Sleep(1000); 
                break;
            }

            case 2: { 
                system("color AF");
                system("cls");
                cout << "===============================" << endl;
                cout << "|      MENAMPILKAN DATA       |" << endl;
                cout << "===============================" << endl;
                if(data.empty()) {
                    cout << "      Data masih kosong!      " << endl;
                } else {
                    for (int i = 0; i < data.size(); i++) {
                        cout << "DATA KE-" << i + 1 << " [ " << data[i] << " ]" << endl;
                    }
                    cout << "\nTotal " << data.size() << " DATA" << endl;
                }
                cout << "===============================" << endl;
                system("pause");
                break;
            }

            case 3: {
                system("color CF");
                system("cls");
                cout << "===============================" << endl;
                cout << "|      MENGURUTKAN DATA       |" << endl;
                cout << "===============================" << endl;
                if(!data.empty()) {
                    sort(data.begin(), data.end());
                    for (int i = 0; i < data.size(); i++) {
                        cout << "DATA KE-" << i + 1 << " [ " << data[i] << " ]" << endl;
                    }
                    cout << "\n..DATA BERHASIL DIURUTKAN.." << endl;
                } else {
                    cout << "      Data Kosong!            " << endl;
                }
                cout << "===============================" << endl;
                system("pause");
                break;
            }

            case 4: { 
                system("color DF");
                system("cls");
                cout << "===============================" << endl;
                cout << "|       PENCARIAN DATA        |" << endl;
                cout << "===============================" << endl;
                
                if(data.empty()) {
                    cout << "      Data masih kosong!      " << endl;
                    cout << "  Silahkan Input di Menu 1    " << endl;
                } else {
                    cout << "DATA : ";
                    for(int x : data) cout << "[" << x << "] ";
                    cout << "\n-------------------------------" << endl;
                    
                    int cari;
                    cout << "Angka yang DICARI >> ";
                    cin >> cari;
                    
                    // Proses pencarian
                    auto it = find(data.begin(), data.end(), cari);
                    if (it != data.end()) {
                        cout << "\n   Angka " << cari << " DITEMUKAN!" << endl;
                        cout << "   Pada urutan ke-" << (it - data.begin() + 1) << endl;
                    } else {
                        cout << "\n   Angka " << cari << " TIDAK DITEMUKAN!" << endl;
                    }
                }
                cout << "===============================" << endl;
                system("pause");
                break;
            }

            case 5: { 
                int sub;
                do {
                    system("color 4F");
                    system("cls");
                    cout << "===============================" << endl;
                    cout << "|      TUMPUKAN (STACK)       |" << endl;
                    cout << "===============================" << endl;
                    stack<string> temp = tumpukan;
                    if(temp.empty()) cout << "||      TUMPUKAN KOSONG!      ||" << endl;
                    while(!temp.empty()){
                        cout << "||  " << temp.top() << endl;
                        temp.pop();
                    }
                    cout << "===============================" << endl;
                    cout << "1. Push  2. Pop  3. Clear  4. Back" << endl;
                    cout << "-------------------------------" << endl;
                    cout << "PILIHAN >> "; cin >> sub;
                    if(sub == 1) { string s; cout << "Masukan Kata: "; cin >> s; tumpukan.push(s); }
                    else if(sub == 2 && !tumpukan.empty()) tumpukan.pop();
                    else if(sub == 3) { while(!tumpukan.empty()) tumpukan.pop(); }
                } while(sub != 4);
                break;
            }

            case 6: { 
                int sub;
                do {
                    system("color 8F");
                    system("cls");
                    cout << "===============================" << endl;
                    cout << "|       ANTRIAN (QUEUE)       |" << endl;
                    cout << "===============================" << endl;
                    queue<int> temp = antrian;
                    if(temp.empty()) cout << "||      ANTRIAN KOSONG!       ||" << endl;
                    else {
                        cout << "DAFTAR ANTRIAN : " << endl;
                        while(!temp.empty()){
                            cout << "[" << temp.front() << "] ";
                            temp.pop();
                        }
                        cout << endl;
                    }
                    cout << "===============================" << endl;
                    cout << "1. Enqueue  2. Dequeue  3. Back" << endl;
                    cout << "-------------------------------" << endl;
                    cout << "PILIHAN >> "; cin >> sub;
                    if(sub == 1) antrian.push(antrianCount++);
                    else if(sub == 2 && !antrian.empty()) antrian.pop();
                } while(sub != 3);
                break;
            }
        }
    } while (pilihan != 0);
    return 0;
}