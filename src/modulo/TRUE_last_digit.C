using namespace std;
#include <iostream>
#include <cmath>

int get_last_digit(int inpucik){

    int last_digit = inpucik%10;
    // if(last_digit < 0){
    //     last_digit *= -1;
    // }
    last_digit = abs(last_digit);
    return last_digit;
}

int main(){

    int inpupu;
    cout << "napisz mi liczbę: \n>> ";
    cin >> inpupu;
    cout << "Last digit of "<< inpupu << " is " << get_last_digit(inpupu) << endl;

}