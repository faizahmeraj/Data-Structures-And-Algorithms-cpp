#include<bits/stdc++.h>
using namespace std;
int binarysearch(vector<int>&a,int target){
int low=0,high=a.size()-1;
while(low<=high){
    int mid=low+(high-low)/2;
    if(a[mid]==target)
        return mid;
    else if(a[mid]<target)
        low=mid+1;
    else
        high=mid-1;
}
return -1;

}
int main(){
int n,x;
cout<<"enter the number of element:";
cin>>n;
vector<int>a;
cout<<"enter "<<n<<" element"<<endl;
for(int i=0;i<n ;i++){
cin>>x;
a.push_back(x);

}
for(int i=0; i <a.size();i++)
cout<<a[i]<<" ";
int target;
cout<<"enter the number of target:"<<endl;
cin>> target;
int index=binarysearch(a,target);
if(index!=-1)
    cout<<"found in "<<index<<" no. index"<<" and the value "<<a[index]<<endl;
else
cout<<"not found "<<index;



}











