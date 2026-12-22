#include<iostream>
using namespace std;
int main()
{
    int n;
    long long fact=1;
    cout<<"input: ";
    cin>>n;
    if (n<0 || n >20)
    {
        cout<<"0 ≤ n ≤ 20";
        return 0;
    }
    for (int i = 1; i <= n; i++)
    {
        fact*=i;
    }
    cout<<"output: "<<fact<<endl;
    
    

}
