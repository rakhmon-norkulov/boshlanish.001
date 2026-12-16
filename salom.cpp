#include <iostream>
#include <string>
using namespace std;

int main() {
    string ism;
    cout << "Ismingiz nima? ";
    getline(cin, ism);
    cout << "Salom, " << ism << "!" << endl;
    return 0;
}
