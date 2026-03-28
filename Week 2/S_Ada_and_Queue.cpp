#include <bits/stdc++.h>
using namespace std;
int main ()
{

    int n; cin>>n; 
    deque<int>dq;
    int v = 0;
    while(n--)
    {
        string s; int value;
        cin>>s; 
        if(s=="toFront")
        {
            if(v==0)
            {
                cin>>value;
                dq.push_front(value);
            }
            else
            {
                cin>>value;
                dq.push_back(value);   
            }
            
        }
        if(s=="push_back")
        {
            if(v==0)
            {
                cin>>value;
                dq.push_back(value);
            }
            else 
            {
                cin>>value;
                dq.push_front(value);
            }
        }
        if(s=="front")
        {
            if(dq.size()!=0)
            {
                if(v==0)
                {
                    cout<<dq.front()<<endl;
                    dq.pop_front();
                }
                else 
                {
                    cout<<dq.back()<<endl;
                    dq.pop_back();
                }
            }
            else 
                cout<<"No job for Ada?"<<endl;
        }
        if(s=="back")
        {
            if(dq.size()!=0)
            {
                if(v==0)
                {
                    cout<<dq.back()<<endl;
                    dq.pop_back();
                }
                else
                {
                    cout<<dq.front()<<endl;
                    dq.pop_front();   
                }
            }
            else 
                cout<<"No job for Ada?"<<endl;
        }
        if(s=="reverse")
        {
            if(v == 1) v = 0;
            else v = 1;
        }

    }
    return 0;
}