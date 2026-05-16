
#include<iostream>
using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){

        string s;
        cin >> s;

        int flag = 0;

        for(int i = 0; i < s.size()-2; i++){

            if(s[i]=='0' && s[i+1]=='1' && s[i+2]=='0'){
                flag = 1;
                break;
            }

            if(s[i]=='1' && s[i+1]=='0' && s[i+2]=='1'){
                flag = 1;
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
