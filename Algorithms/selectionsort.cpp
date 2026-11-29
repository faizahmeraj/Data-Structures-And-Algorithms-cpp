#include<bits/stdc++.h>
using namespace std;
void selectionshort(vector<int>&a)
{
    int n=a.size();
    for(int i=0; i<n-1; ++i)
    {
        int min=i;
        for(int j=i+1; j<n; ++j)
        {
            if(a[j]<a[min])
            {
                min=j;
            }

        }

        if(min!=i)
            swap(a[i],a[min]);
    }

}
int main()
{
    int n;
    cout<<"enter the number of the element:";
    cin>>n;
    vector<int>a(n);
    cout<<"enter "<<n<< " element:";
    for(int i=0; i<n; i++)
    {
        cin>>a[i];
    }
    selectionshort(a);
    cout<<"sorted array"<<endl;
    for(int i=0; i<n; i++)
    {
        cout<< a[i]<<endl;
    }


}
//vector<int>a(n); ata likhte vhule gesilam
//return type void tai no return ...target o nai .....Last ar part khali different....
//ami j=i+1 dei nai ,selectionsort(a) dei nai
