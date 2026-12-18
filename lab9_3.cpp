#include <iostream>
#include <string>
using namespace std;

int main() {
    string tob;
    cout<< "Enter your age: ";
    int age;
    cin >> age;
    if (age <= 25) {
        cout<<"Enter your height: ";
        int height;
        cin >> height;
            if(height < 100){
                tob = "Chopper";
                
            }else if(height < 180) {
                tob = "Usopp";
                
            }else {
                cout<<"Enter your bounty: ";
                long long bounty;
                cin >> bounty;
                if(bounty>1100000000) {
                    tob = "Zoro";
                    
                }else {
                    tob = "Sanji";
                    
                }
            }
        
    }else if(age <= 60) {
        cout<<"Enter your bounty: ";
                long long bounty;
                cin >> bounty;
                if(bounty>500000000){
                    tob = "Jinbe";
                }
                else{
                    tob = "Franky";
                }
    }else {
        tob = "Brook";
    }
    cout<<"Your character = "<<tob<<endl;
}
