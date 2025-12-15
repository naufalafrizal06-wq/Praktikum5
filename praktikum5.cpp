#include <iostream>
#include <string>
#include <fstream>

using namespace std;
void main(){
    ofstream fileku;
    fileku.open("praktikum2.txt",ios::app);
    fileku <<"BAHLIL";
    fileku.close();

    string temp;
    ifstream namaBerkas("praktikum2.txt");
    while (getline(namaBerkas, temp)){
        cout << temp << "\n";
    }
}