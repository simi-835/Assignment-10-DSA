//Name:Prabhkirat Kaur ; 1024240024 
//Question 4:

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {4, 5, 1, 2, 0, 4};

    unordered_map<int, int> freq;

    for (int num : arr) {
        freq[num]++;
    }

    for (int num : arr) {
        if (freq[num] == 1) {
            cout << num;
            return 0;
        }
    }

    cout << "No non-repeating element found";
    return 0;
}
