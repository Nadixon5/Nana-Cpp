using namespace std;
#include <iostream>
#include <vector>

void printVector(const vector<string>& items) {

    for (const string& item : items) {
        cout << item << '\n';
    }
}

int main(){

    vector<string> v(4);
    v.insert(v.begin(), "racuszki");
    v.insert(v.begin()+3, "mleko");
    v.insert(v.end(), "makaron");
    v.push_back("koko");

    v[1] = "spaghetti";

    printVector(v);
}