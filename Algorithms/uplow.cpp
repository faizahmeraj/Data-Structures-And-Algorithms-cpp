#include<bits/stdc++.h>
using namespace std;
int lower(vector<int>a,int key){
int low=0,high=a.size()-1,res=-1;
while(low<=high){
int mid=(low+high)/2;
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
int upper(vector<int>&a,int key){
int low=0,high=a.size()-1,res=-1;
while(low<= high){
    int mid=(low+high)/2;
    if(a[mid]==key){
        res=mid;
        low=mid+1;

    }

    else if(a[mid]<key)
        low=mid+1;

        else
    high=mid-1;
}
return res;

}





int main(){
int n,x,key;
vector<int>a;
cout<<"enter the number:";
cin>>n;
cout<<"enter the array:";
for(int i=0;i<n;i++){
    cin>>x;
    a.push_back(x);

}
sort(a.begin(),a.end());
cout<<"enter the sorted array:";
for(int i=0;i<a.size();i++){
    cout<<a[i]<<" ";
}
cout<<endl;
cout<<"enter the key:";
cin>>key;

int index1=lower(a,key);
int index2=upper(a,key);

if(index1!=-1){
    cout<<"lower bound found at "<<index1<<" index"<<endl;
    cout<<"upper bound found at "<<index2<<" index"<<endl;
    cout<<"total occurance "<<(index2-index1+1);
}
else
    cout<<"not found";


}







