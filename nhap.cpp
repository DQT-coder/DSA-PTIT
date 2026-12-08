#include <bits/stdc++.h>
using namespace std;
string name_std(const string& name) {
    vector<string> v;
    stringstream ss(name);
    string word, res;
    while (ss >> word) v.push_back(word);
    for (int i = 0; i < v.size(); i++) {
        string temp;
        for (int j = 0; j < v[i].size(); j++) {
            if (j == 0) temp += toupper(v[i][j]);
            else temp += tolower(v[i][j]);
        }
        res += temp;
        if (i < v.size() - 1) res += " ";
    }
    return res;
}
string numb_form(string num, int digits) {
    string res = num;
    while (res.size() < digits) res = "0" + res;
    return res;
}
int main() {
    ifstream fin("TEST.in");
    string st;
    while (getline(fin, st)) cout << numb_form(st, 4) << endl;
    fin.close();
    return 0;
}