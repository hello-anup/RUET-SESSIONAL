#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    map<int, int> mp;
    cout << "Input elements: ";
    for(int i=0; i<n; i++){
        int a;
        cin >> a;
        mp[a]++;
    }
    cout << "Frequency of elements: " << endl;
    for(auto i:mp){
        cout << i.first << " : " << i.second << endl;
    }
    return 0;
}