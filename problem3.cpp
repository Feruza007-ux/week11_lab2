#include <iostream>
#include <vector>;
using namespace std;

int main() {
    vector<int> numbers;
    int number;

   cout << "Enter numbers: ";
    while (true) {
        cin>>number;
        if (number<0) {
            break;
        }
        numbers.push_back(number);
    }
    int countOdd = 0;
    int countEven = 0;


    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i]%2 == 0) {
            countEven++;

        }
        else {
            countOdd++;
        }


    }
   cout <<"Even = " << countEven << endl;
    cout <<"Odd = " << countOdd << endl;

    return 0;



}