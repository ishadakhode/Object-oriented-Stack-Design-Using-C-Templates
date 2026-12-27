#include<iostream>
#include <string>
#define size 5
using namespace std;
template<class type>
class stack
{
        int top;
        type stk[size];
        public:
        stack()
        {
                top=-1;
        }
        void push()
        {
         if(top>=size-1)
        {
         cout<<"stack is overflow\n";
         return ;
        }

        cout<<"enter "<<typeid(stk[top]).name()<<" to push"<<endl;
        cin>>stk[++top];
        }
        void pop(void)
        {
                if(top<=-1)
                {
                        cout<<"stack is underflow\n";
                        return ;
                }
                cout<<"deleted:"<<stk[top--]<<endl;
        }
        void display()
        {
                if(top<=-1)
                {                       cout<<"stack is empty\n";
                        return ;                }
                for(int i=0;i<=top;i++)
                        cout<<stk[i]<<" ";
                cout<<endl;
        }
};
template<class type>
void menu(void)
{
int op;
stack<type>obj1;
        while(1)
        {
                cout<<"1. Push\n2. Pop\n3. Display Stack\n4. Main Menu\n5.Enter your choice:\n";
                cin>>op;
                switch(op)
                {
                        case 1:obj1.push();break;
                        case 2:obj1.pop();break;
                        case 3:obj1.display();break;
                        case 4:return;
                        //default : cout<<"Invalid op!\n";break;
                }       }}
int main()
{
        int op;
while(1){
        cout<<"Enter option:\n";
        cout<<"1. Integer Stack\n2. Character Stack\n3. Float Stack\n4. Double Stack\n5. String Stack\n6. Exit\nEnter your choice:\n";
        cin>>op;
        switch(op)
        {
                case 1:menu<int>();break;
                case 2:menu<char>();break;
                case 3:menu<float>();break;
                case 4:menu<double>();break;
                case 5:menu<string>();break;
                case 6:exit(0);break;
                default:cout<<"Enter Valid Choice!\n";break;

        }
}
}
