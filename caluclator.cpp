#include <iostream>
using std::cout;
using std::cin;

int main(){
    float a;
    float b;
    char op;

    cout << "Welcome To A Basic Caluclator" << '\n';

    cout << "Enter Your First Number : ";
    cin >> a;

    cout << "Enter The Opperator In Between : ";
    cin >> op;

    cout << "Enter Your Second Number : ";
    cin >> b;

    if (op=='+')
    {
        float result = a + b;
        cout << "Your Answer Is : " << result;
    }
    
    else if(op=='-'){
        float result = a-b;
        cout << "Your Answer Is : " << result;
    }

    else if(op=='*' || op=='x' || op=='X'){
        float result = a*b;
        cout << "Your Answer Is : " << result;
    }

    else if(op=='/'){
        float result = a/b;
        cout << "Your Answer Is : " << result;
    }

    else{
        cout << "Enter A Correct Operator";
    }
}