#include <iostream>
#include <string>
using namespace std;

bool hasPair_cpp(const string& s) {
    return (s.find("no") != string::npos ||
        s.find("on") != string::npos);
}

string replaceNo_cpp(string s) {
    size_t pos = 0;
    while ((pos = s.find("no", pos)) != string::npos) {
        s.replace(pos, 2, "***");
        pos += 3;
    }
    return s;
}

int main() {
    string s;
    getline(cin, s);

    cout << hasPair_cpp(s) << endl;
    cout << replaceNo_cpp(s);
}

