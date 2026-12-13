#include <iostream>
#include <vector>
using namespace std;

void printVector(const vector<string>& items) {

    for (const string& item : items) {
        cout << item << '\n';
    }
}

int main(){

    vector<string> emotions_vec = {"grr", "hapi", "muaa", "bebdit", "lern", "comfy", "h8"};
    emotions_vec.erase(emotions_vec.begin());
    emotions_vec.erase(emotions_vec.end()-1);
    // emotions_vec.pop_back();
    emotions_vec.erase(emotions_vec.begin()+2);

    printVector(emotions_vec);

}



