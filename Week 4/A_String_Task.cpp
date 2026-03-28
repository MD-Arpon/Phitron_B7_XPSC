#include <bits/stdc++.h>
using namespace std;
int main ()
{

    string s; cin>>s;
    for(char c:s)
    {
        if(c!='a'&& c !='A'&& c != 'e'&& c!='E'&&c != 'i'&& c !='I'&& c != 'o'&& c !='O'&& c !='u'&&c!='U' && c!='Y'&& c !='y')
        {
            cout<< "."<<char(tolower(c));
        }
    }
    return 0;
}