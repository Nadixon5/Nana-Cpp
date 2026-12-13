#include <iostream>
#include <vector>
using namespace std;

void printVector(const vector<string>& items) {

    for (const string& item : items) {
        cout << item << '\n';
    }
}

int main(){
    // Emocje: hapi, muaa, lern, comfy, h8, sad, bebdit, grr
    vector<string> emotions_adv_vec = {
        "hapi", "muaa", "lern", "comfy", "h8", "sad", "bebdit", "grr",
        "comfy", "hapi", "grr", "muaa", "sad", "lern", "bebdit", "h8",
        "muaa", "bebdit", "hapi", "sad", "comfy", "grr", "lern",
        "h8", "sad", "muaa", "grr", "bebdit", "comfy", "hapi", "lern",
        "bebdit", "comfy", "muaa", "h8", "lern", "grr", "sad", "hapi",
        "grr", "lern", "hapi", "bebdit", "muaa", "comfy", "sad",
        "hapi", "h8", "comfy", "bebdit", "grr", "muaa", "lern", "sad"
    };

    string negative_array[4] = {"h8", "bebdit", "grr", "sad"};

    for (int i = emotions_adv_vec.size()-1; i >= 0; i--){
        for (int j = 0; j < 4; j++){
            if (emotions_adv_vec[i] == negative_array[j]){
                emotions_adv_vec.erase(emotions_adv_vec.begin()+i);
                break;
            }
        }

    }

    printVector(emotions_adv_vec);

}