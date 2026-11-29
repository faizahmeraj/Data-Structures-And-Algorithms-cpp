#include<bits/stdc++.h>
using namespace std;

int linearsearch(vector<int>&a,int target)
{
    for(int i=0; i<a.size(); i++)
    {
        if(a[i]== target)
        {
            return i;
        }

    }
    return -1;
}
int main()
{
    int n;
    cout<<"enter the number of element:";
    cin>>n;
    vector<int>a(n);
    cout<<"enter "<<n<< " element"<<endl;
    for(int i=0; i<n; i++)
    {
        cin>>a[i];

    }
    int target;
    cout<<"enter the target:";
    cin>>target;
    int index=linearsearch(a,target);
    if(index!=-1)
        cout<<"found "<< index <<" no. index"<<endl;
    else
        cout<< " not found "<< index;

    return 0;

}
//ami if(index!=-1) akhane if(index!=0) disilam
