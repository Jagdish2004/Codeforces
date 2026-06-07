#include <bits/stdc++.h>

using namespace std;

string opration(string s, int n){
    for(int i = 0;i<n-1;i++){
        if(s[i] == 'B' && s[i + 1] == 'G'){
            swap(s[i], s[i+1]);
            i++;

        }

    }
    return s;
}

int main(){

    string queue;
    int x, n;

    cin>>n>>x;

    cin>>queue;


    for(int i =0;i<x;i++){
        string temp = opration(queue, n);
         queue =  temp;

    }
    cout<<queue<<endl;


    return 0;
}