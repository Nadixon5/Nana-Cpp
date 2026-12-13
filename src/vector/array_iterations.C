using namespace std;
#include <iostream>

void funkcja(const int* array, int size){
    for(int i = 0; i < size; i++){
        cout << *(array + i) << '\n';
    }
}

int main(){

    int tablica[5] = {10,20,30,40,50};

    funkcja(tablica,5);

    // for (int i : tablica){
    //     cout<<i<<endl;
    // }

}