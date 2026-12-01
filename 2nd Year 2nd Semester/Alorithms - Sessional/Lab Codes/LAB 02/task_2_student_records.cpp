#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, q, roll;
    cout << "Enter the number of student: ";
    cin >> n;
    int s = 2403001;
    map<int, int> mp;
    for(int i=0; i<n; i++){
        int r = rand()%100+1;
        mp[s] = r;
        s++;
    }
    cout << "Enter number of query: ";
    cin >> q;
    for(int i=0; i<q; i++){
        cout << "Enter student roll: ";
        cin >> roll;
        if(mp[roll]==0) cout << "Student not found."<< endl;
        else if(mp[roll]>=80) cout << "Student's result:" << endl <<"GRADE A+" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=75) cout << "Student's result:" << endl <<"GRADE A" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=70) cout << "Student's result:" << endl <<"GRADE A-" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=65) cout << "Student's result:" << endl <<"GRADE B+" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=60) cout << "Student's result:" << endl <<"GRADE B" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=55) cout << "Student's result:" << endl <<"GRADE B-" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=50) cout << "Student's result:" << endl <<"GRADE C+" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=45) cout << "Student's result:" << endl <<"GRADE C" << endl << "Mark: " << mp[roll] <<  endl;
        else if(mp[roll]>=40) cout << "Student's result:" << endl <<"GRADE D" << endl << "Mark: " << mp[roll] <<  endl;
        else cout<< "Student's result:"<<endl<<"GRADE F"<<endl << "Mark: " << mp[roll] <<  endl;
    }
    return 0;
}