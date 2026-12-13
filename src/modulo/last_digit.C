using namespace std;
#include <iostream>

int main(){

    int input;

    cout << "Hello fellow friend! Let me help you with your parity problem. Type any cyferka you like: \n";
    cin >> input;
    // cout << input << endl;
    // cout << "\nReszta z dzielenia: "<< input%2 << endl;

    if (input%2 == 0){
        cout << "This cyferka is parzysta :)\n";
    }
    else cout << "This cyferka is not parzysta :(\n";

    // if (input%2 == 1 || input%2 == -1){
    //     cout << "This cyferka is not parzysta :(\n";
    // }
    // else cout << "This cyferka is parzysta :)\n";

}

// to w rootcie działa jhihihi

// bool is_parzysta(int input = 2){

//     cout << "Imma tell you if your cyferka is parzysta or not :P" << endl;

//     if (input%2 == 0){
//         cout << "This cyferka is parzysta :)\n";
//         return true;
//     }
//     cout << "This cyferka is not parzysta :(\n";
//     return false;
    
// }
