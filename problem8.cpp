#include <iostream>
#include <vector>
using namespace std;

int main() {
    int size;
    cin>>size;
    vector<int> numbers(size);
    cout<<"Enter numbers: "<<endl;
    for(int i=0;i<size;i++) {
        cin>>numbers[i];

    }
    vector<int> result;
    if (size>0) {
        result.push_back(numbers[0]);
    }
    for(int i=1;i<size;i++) {
        if (numbers[i] != numbers[i-1]) {
            result.push_back(numbers[i]);
        }
    }
    for(int i=0; i < result.size();i++) {
        cout<<result[i]<<" ";

    }
    cout<<endl;
    return 0;

}