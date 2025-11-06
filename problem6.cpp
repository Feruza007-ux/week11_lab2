#include <iostream>
#include <vector>
using namespace std;

int main() {
    int size;
    cout<<"Enter how many numbers:  ";
    cin>>size;
    vector<int> numbers(size);
    cout<<"Enter numbers:  ";
    for ( int i =0; i < size; i++) {
        cin>>numbers[i];
    }
    bool sorted = true;
    for(int i = 0; i < size-1; i++) {
        if(numbers[i] > numbers[i+1]) {
            sorted = false;
            break;
        }

    }
    if(sorted) {
        cout<<"Sorted"<<endl;
    }
    else {
        cout<<"Not Sorted"<<endl;
    }
    return 0;

}