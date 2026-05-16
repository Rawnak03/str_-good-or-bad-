#include<iostream>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        string s;
        cin >> s;

        int flag = 1;

        for(int i = 0; i < s.size()-1; i++){

            if(s[i] == s[i+1]){
                flag = 0;
                break;
            }
        }

        if(flag == 1){
            cout << "Good" << endl;
        }
        else{
            cout << "Bad" << endl;
        }
    }
}



