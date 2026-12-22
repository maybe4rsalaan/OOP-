#include<iostream>
using namespace std;
int main ()
{   
    int a;
    
    do
    {
        cout<<"Enter marks (0-100): ";
        cin>>a;
        a<0 || a>100 ?  cout<<"Invalid!"<<endl :cout<<"Accepted: "<<a<<endl;
    } while (a<0 || a>100);

}
