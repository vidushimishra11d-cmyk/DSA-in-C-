/* Given input = "ABABABC"
Check if the pattern "ABABC" is present in the given input string*/

#include<iostream>
#include<string>

using namespace std;

int main(){
    string s,p;
    cin>>s;
    cin>>p;

    if(s.find(p) != string::npos){
        cout<<"Pattern found!"<<endl;
    }else{
        cout<<"Pattern not found"<<endl;
    }
    return 0;
}