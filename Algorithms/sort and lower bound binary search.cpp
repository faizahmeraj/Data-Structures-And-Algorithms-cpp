#include<bits/stdc++.h>
using namespace std;
void sort(vector<int>&a){
for(int i=0;i<a.size()-1;i++){
    for(int j=0;j<a.size()-1-i;j++){
        if(a[j]>a[j+1]){
            int temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;

        }
    }


}
}
int lower(vector<int>&a,int key){
int low=0,high=a.size();
while(low<high){
        int mid=(low+high)/2;
    if(a[mid]>=key)
    high=mid;
    else
    low=mid+1;
}

return low;
}


int main(){
int n,x,key;
vector<int>a;
cout<<"enter the number:";
cin>>n;
cout<<"enter "<<n<<" element:";
for(int i=0;i<n;i++){
    cin>>x;
    a.push_back(x);
}
sort(a);
cout<<"the sorted array:";
for(int i=0;i<a.size();i++)
    cout<<a[i]<<" ";
cout<< endl;
cout<<"enter the key:";
cin>>key;
int pos=lower(a,key);
if(pos!=-1)
    cout<<"found at "<<pos<<" index";
else
    cout<<"not found"<<pos;

}

// ami sort ar function call e kori nai sort(a).....
