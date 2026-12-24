#include <bits/stdc++.h>
using namespace std;
int main (){
    srand(time(0));
    int secret = rand()%100+1;
    int guess =0;
    while(guess != secret){
        cout << "guess a number form 1 to 100 ";
        if(!(cin>>guess))break;
        if(guess< secret) cout<< "too low\n";
        else if (guess>secret) cout<<"too high\n";
        else cout<<"correct\n";
    }
    return 0;
}