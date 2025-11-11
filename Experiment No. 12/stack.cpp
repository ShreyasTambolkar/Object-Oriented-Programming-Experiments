#include<iostream>
#include<stack>
using namespace std;
void prints(stack<string> s){
    if(s.empty()){
    cout<<"Stack is Empty\n";}
    else{
        cout<<"Stack Elements are:\n\n";
        while(!s.empty()){
            cout<<s.top()<<endl;
            s.pop();
        }
        cout<<endl;
    }
}
int main(){
    int ch;
    string name;
    stack<string> games;
   
    while (1)
    {
    cout<<" \n1.Push\n 2.Pop All Elements\n 3.Pop One Elements\n 4.Size\n 5.Display Stack\n 6.Exit\n";
    cout<<"Enter choice:\n";
    cin>>ch;
    switch (ch)
    {
    case 1:
    cout<<"Enter Game Name:"<<endl;
    cin>>name;
    games.push(name);
    break;

    case 2:
    cout<<"Popped All Elements:  \n\n"<<games.top(); 
               
                while (!games.empty()) {
                    cout << games.top() << endl;
                    games.pop();
                }
                cout << endl;
            
    break;
    case 3:
    cout<<"Popped One Elements:  "<<games.top()<<endl;
    games.pop();
    break;

    case 4:
    cout<<"Stack Size:  "<<games.size()<<endl;
    break;
    
    case 5:
    prints(games);
    break;
    case 6:
    exit(0);
    break;

    default:
    cout<<"Invalid choice!\n";
        break;
       }
    }
}
