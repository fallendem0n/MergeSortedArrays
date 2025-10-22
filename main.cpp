#include <iostream>
#include <vector>
#include <algorithm> // merge
#include <iterator>  // back_inserter

using namespace std;

int main() {
    vector<int> arr1{ 1, 3, 5, 7, 9 };
    vector<int> arr2{ 2, 4, 6, 8, 10, 11, 12 };

    vector<int> merged_result;

    // merge, iki sýralý aralýðý alýr ve
    // üçüncü bir aralýða (burada 'merged_result') sýralý olarak yazar
    merge(arr1.begin(), arr1.end(),
        arr2.begin(), arr2.end(),
        back_inserter(merged_result)); // Bu, 'push_back' yaparak ekler

    for (int eleman : merged_result) {
        cout << eleman << " ";
    }
    cout << endl;

    return 0;
}

//Sýralý 2 adet arrayi sýralý sekilde birlestirmek icin yapýlmýstýr 
