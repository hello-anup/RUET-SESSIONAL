#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    priority_queue<int> pq;
    cout << "Input elements: ";
    for(int i=0; i<n; i++){
        int a;
        cin >> a;
        pq.push(a);
    }
    cout << "Enter top k number: ";
    int x;
    cin >> x;
    for(int i=0; i<x; i++){
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;
}