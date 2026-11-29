#include<bits/stdc++.h>
using namespace std;
int lower(vector<int>&a,int key){
int low=0,high=a.size()-1,res=-1;
while(low<=high){
        int mid =(low+high)/2;
    if(a[mid]==key){
        res=mid;
        high=mid-1;
    }
    else if(a[mid]<key)
        low=mid+1;
        else
    high=mid-1;

}

    return res;
}

int main(){
int x,n;
vector<int>a;
cout<<"enter a number:";
cin>>n;
cout<<"enter the array:";
for(int i=0;i<n;i++){
    cin>>x;
    a.push_back(x);
}
for(int i=0;i<a.size();i++){
    cout<<a[i]<<" ";
}
int key;
cout<<"enter the key:";
cin>>key;
int index=lower(a,key);
if(index!=-1)
    cout<<"found "<<index;
else
    cout<<"not found"<<index;
}
