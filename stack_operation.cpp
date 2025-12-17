#include <iostream>
using namespace std;

class stack
{
    int arr[100];
    int size;
    int top;

    stack(int s)
    {
        size = s;
        top=-1;

    }

    void push (int items)
    {
        if (top==size-1)
        {
            cout<<"stack overflow !!";
        
        }
        else
        {
            top++;
            arr[top]= items;
            
        }
    }

    void pop()
    {
        if(top==-1)
        {
            cout<<"Stack underflow"<<endl;
        }
        else
        {
            cout<<arr[top]<< is popped formt the stack<<endl;
            top--;
        }
    }
    void peek()
    {
        if(top==-1)
        {
            cout<<"stack underflow";
        }
        else
        {
            cout<<arr[top]<<"is the top most value present in the stack";

        }
    }
    void display()
    {
        if(top==-1)
        {
            cout<<"Stack underflow";
        }
        else
        {
            cout<<"the elements ppresent in the stack are:\n";
            for (int i=top; i=0;i--)
            {
                cout<<arr[i]<<"";
            }
            cout<<endl;
        }
    }
    void summation()
    {
        if(top==-1)
        {
            cout<<"stack underflow";
        }
        else
        {
            int sum=0;
            cout<<"the sum of elements in the stack is:";
        }
        for(int i=top)
    }












    void even_odd()
    {
        if (top==-1)
        {
            cout<<"stack underflow!!";
        }
        else{
            for(int i=top;i<==;i--)
            {
                if(stack[i]%2==0)
                {
                    cout<<stack[i]<<" "<<"is even"<<endl;
                }
                else{
                    cout<<stack[i]<<" "<<"is odd"<<endl;
            }
        }
    }

}
int main()
{
    cout<<"enter the size of the stack:";
    int size;
    cin>> size;
    stack s(size);
    int choice, items;
    while()
    {
        cout<< "1. ";
        cout<< "2. ";
        cout<< "3. ";
        cout<< "4. ";
        cout<< "5. ";
        cout<< "6. ";

        switch(choice)
        {
            case 1: 
        }
}



