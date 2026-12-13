#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> a;                  // Empty vector
    vector<int> b = {1, 2, 3};      // Initialize with values
    vector<int> c(5);               // 5 elements, initialized to 0
    vector<int> d(4, 10);           // 4 elements, each equal to 10


    vector<int> v = {10, 20, 30};

    // Access elements
    int x = v[0];          // 10 (no bounds checking)
    int y = v.at(1);       // 20 (bounds checking)
    int first = v.front(); // 10
    int last  = v.back();   // 30

    // Insert/add elements
    // Example vector
    // vector<int> v = {10, 20, 30, 40};
    v.push_back(50);    // {10, 20, 30, 40, 50}
    v.emplace_back(50); // {10, 20, 30, 40, 50}

    v.push_back(50);                 // {10, 20, 30, 40, 50}
    v.insert(v.begin(), 5);          // {5,  10, 20, 30, 40}
    v.insert(v.begin() + 2, 25);     // {10, 20, 25, 30, 40}
    v.insert(v.end(), 50);           // {10, 20, 30, 40, 50}
    v.insert(v.begin() + 1, 3, 99);  // {10, 99, 99, 99, 20, 30, 40}

    vector<string> pusia(50);
    pusia.insert(pusia.end(),"pipi");

    // Remove elements
    // Example vector
    // vector<int> v = {10, 20, 30, 40, 50};
    v.pop_back();                           // {10, 20, 30, 40}
    v.erase(v.begin());                     // {20, 30, 40, 50}
    v.erase(v.begin() + 2);                 // {10, 20, 40, 50}
    v.erase(v.end() - 1);                   // {10, 20, 30, 40}
    v.erase(v.begin() + 1, v.begin() + 4);  // {10, 50}
    v.clear();                              // {}

    // Information
    int siz = v.size();       // Number of elements
    int cap = v.capacity();   // Capacity (number of slots)
    bool empty = v.empty();   // Is it empty?

    // Change size/capacity
    v.reserve(1000);             // Increases capacity IF it's smoler than 1000
    v.push_back(100);            // Increases capacity IF vector is full
    v.insert(v.begin(), 100);    // Increases capacity IF vector is full


    // Iterate
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }

    for (int value : v) {
        cout << value << " ";
    }

    return 0;
}