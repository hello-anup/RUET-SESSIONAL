#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    queue<int> q;
    cout << "Input elements: ";
    for(int i=0; i<n; i++){
        int a;
        cin >> a;
        q.push(a);
    }
    cout << "Elements in the queue: ";
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    return 0;
}