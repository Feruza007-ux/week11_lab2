#include <iostream>
#include <vector>;
using namespace std;

int main() {
    int size;
    cin>>size;
    vector<int> v1(size);
    vector<int> v2(size);
    vector<int> sum(size);
    cout<<"Enyter the elements of the first vector: ";
    for(int i=0;i<size;i++) {
        cin>>v1[i];
    }
    cout<<"Enyter the elements of the second vector: ";
    for(int i=0;i<size;i++) {
        cin>>v2[i];
    }
    for(int i=0;i<size;i++) {
        sum[i]=v1[i]+v2[i];
    }
    cout<<"Sum is: ";
    for(int i=0;i<size;i++) {
        cout<<sum[i]<<" ";
    }
    cout<<endl;
    return 0;


}