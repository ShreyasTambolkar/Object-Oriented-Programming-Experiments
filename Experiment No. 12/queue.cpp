#include<iostream>
#include<queue>
using namespace std;

void prints(queue<string> q){
    if(q.empty()){
        cout<<"Queue is Empty\n";
    }
    else{
        cout<<"Queue Elements are:\n\n";
        while(!q.empty()){
            cout<<q.front()<<endl;
            q.pop();
        }
        cout<<endl;
    }
}

int main(){
    int ch;
    string name;
    queue<string> games;
   
    while (1)
    {
        cout<<" \n 1.Push\n 2.Pop All Elements\n 3.Pop One Elements\n 4.Size\n 5.Display Queue\n 6.Exit\n";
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
            cout<<"Popped All Elements:\n\n";
            while (!games.empty()) {
                cout << games.front() << endl;
                games.pop();
            }
            cout << endl;
            break;

        case 3:
            cout<<"Popped One Elements: "<<games.front()<<endl;
            games.pop();
            break;

        case 4:
            cout<<"Queue Size: "<<games.size()<<endl;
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
