#include <iostream>
#include <vector>
using namespace std;

void printVector(const vector<string>& items) {

    for (const string& item : items) {
        cout << item << '\n';
    }
}

int main(){
    // Emocje: hapi, muaa, lern, comfy, h8
    vector<string> repeated_emotions = {
        "hapi", "muaa", "h8",
        "lern", "comfy", "h8",
        "hapi", "muaa", "lern",
        "h8", "h8", "h8", "comfy"
    };

    for (int i = repeated_emotions.size()-1; i >= 0 ; i--){
        if (repeated_emotions[i] == "h8"){
            repeated_emotions.erase(repeated_emotions.begin()+i);
        }
    }

    printVector(repeated_emotions);
}