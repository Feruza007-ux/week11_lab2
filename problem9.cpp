#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r,c;
    cout<<"Enter the size of the array: r & c";
    cin>>r>>c;

    vector<vector<int> > A(r, vector<int>(c));
    vector<vector<int> > B(r, vector<int>(c));
    cout<<"Enter the elements of the first array: "<<endl;
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin>>A[i][j];
        }
    }
    cout<<"Enter the elements of the second array: "<<endl;
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin>>B[i][j];
        }
    }
    vector<vector<int> > C(r, vector<int>(c));
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            C[i][j] = A[i][j] + B[i][j];

        }
    }
    cout<<"Resultant array elements: ";
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cout<<C[i][j]<<" ";

        }
        cout<<endl;
    }
    return 0;

}