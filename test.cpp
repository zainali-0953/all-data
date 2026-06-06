#include <iostream>
#include <string>
using namespace std;

class account{
    private :
        int accountNumber;
        double balance;
        string name;
    public :
        
    account(){}
    account(int accNumber , double balance , string name){
        this->accountNumber = accNumber;
        this->balance = balance;
        this->name = name;
    }
    ~account(){
        this->accountNumber = 0;
        this->balance = 0;
        this->name = "null";
    }
        
};

int sum (float x , float y){
    cout << "float func called";
}
int sum (int a , int b){
    cout << "int func called";
}
int main (){
    int a = sum(2.45 , 1.4);
    int b = sum(2, 1);
    account a = account(1234 , 5000 , "test");
    account b;
}