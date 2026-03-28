#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter length of arrary: ";
    cin>>n;
    int marks[n];
    //cout<<"enter length of arrary: ";
    //cin>>n;
    //int length = sizeof(marks)/sizeof(int);
    for(int i=0;i<n;i++)
    {
        cin>>marks[i];
    }
    for(int i=n-1;i<n;i--)
    {if(i ==0)
        cout<<marks[i]<<endl;
        break;
    }
} 