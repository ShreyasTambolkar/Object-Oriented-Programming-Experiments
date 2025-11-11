#include<iostream>
#include<cmath>
using namespace std;
template<class T>
class cal{
    public:
    T a,b;
   
    void accept(){
        cout<<"Enter 2 numbers: ";
        cin>>a>>b;
    }
    void add(){
        cout<<"Addition is: "<<a+b<<endl;
    }
    void sub(){
        cout<<"Subtraction: "<<a-b<<endl;
    }
    void mul(){
        cout<<"Multiplication: "<<a*b<<endl;
    }
    void div(){
        cout<<"Division: "<<a/b<<endl;
    }
    void modulus(){
        cout<<"Modulus: "<<fmod(a,b)<<endl;
    }
    void square(){
        cout<<"Square: "<<a*a<<" "<<b*b<<endl;
    }
    void squareroot(){
        cout<<"Square Root: "<<sqrt(a)<<" "<<sqrt(b)<<endl;
    }
    void sine(){
        cout<<"Sin: "<<sin(a)<<" "<<sin(b)<<endl;
    }
    void coss(){
        cout<<"Cos of First Digit: "<<cos(a)<<" "<<cos(b)<<endl;
    }
    void tangent(){
        cout<<"Tangent of First Digit: "<<tan(a)<<" "<<tan(b)<<endl;
    }


};

int main(){
    cal <double> n;
    int ch;
    n.accept();
    while(1){
        cout<<" 1.Addition\n 2.Subtraction\n 3.Multiplication\n 4.Division\n 5.Modulus\n 6.Square\n 7.Square Root\n 8.Sine of a\n 9.Cos of a\n 10.Tangent of a\n 11.Exit\n";
        cout<<"Enter choice:";
        cin>>ch;
        switch(ch){
            case 1:
            n.add();
            break;
            case 2:
            n.sub();
            break;
            case 3:
            n.mul();
            break;
            case 4:
            n.div();
            break;
            case 5:
            n.modulus();
            break;
            case 6:
            n.square();
            break;
            case 7:
            n.squareroot();
            break;
            case 8:
            n.sine();
            break;
            case 9:
            n.coss();
            break;
            case 10:
            n.tangent();
            break;
            case 11:
            exit(0);
            default:
            cout<<"Worng Choice.";
            break;      
        }
    }
}
