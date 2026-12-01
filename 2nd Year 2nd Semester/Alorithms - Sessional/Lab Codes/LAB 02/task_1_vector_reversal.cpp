#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout << "Enter vector Size: ";
    cin >> n;
    cout << "Enter the vector elements: ";
    vector<int> vec;
    for(int i=0; i<n; i++){
        int a;
        cin >> a;
        vec.push_back(a);
    }
    reverse(vec.begin(), vec.end());
    cout << "Reversed vector: ";
    for(auto i:vec){
        cout << i << " ";
    }
    cout <<endl;
    return 0;
}