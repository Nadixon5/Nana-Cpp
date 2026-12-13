using namespace std;
#include <iostream>

bool check_division(int input1, int input2){

    if(input1%input2 == 0){
        return true;
    }
    return false;

}

int main(){
    int inpucik1, inpucik2;

    cout << "teraz sprawdzimy, czy można podzielić jedną liczbę przez drugą. napisz mi 2 liczby\n>> ";
    cin >> inpucik1 >> inpucik2;

    if(check_division(inpucik1,inpucik2) == true){
        cout << "Twoja liczba jest podzielna!\n";
    }
    else cout<< "Twoja liczba nie jest podzielna!\n";
}