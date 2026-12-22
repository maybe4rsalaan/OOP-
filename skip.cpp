#include<iostream>
using namespace std;
int main()
{
    for (int i = 1; i <= 50; i++)
    {
        if (i==3 || i== 7)
        {
            continue;
        }
        cout<<i<<" ";
        
    }
    
}
