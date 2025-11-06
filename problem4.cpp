#include <iostream>
#include <vector>
using namespace std;

int main() {
    int number;
    cin >> number;
    vector<int> numbers(number);
    int unique = 0;
    for (int i = 0; i < numbers.size(); i++) {
        cin >> numbers[i];
    }
    for (int i = 0; i < numbers.size(); i++) {
        bool isUnique = true;
        for (int j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            unique++;
        }
    }
    cout << "Num of unique elements: " << unique << endl;
    cout << endl;

}