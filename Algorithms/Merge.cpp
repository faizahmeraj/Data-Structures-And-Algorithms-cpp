#include<bits/stdc++.h>
using namespace std;
void Merge(vector<int>&a,int left,int mid,int right){
int n1=mid-left+1;
int n2=right-mid;
vector<int>L(n1),R(n2);
for(int i=0;i<n1;i++)
L[i]=a[left+i];
for(int j=0;j<n2;j++)
    R[j]=a[mid+1+j];
int i=0,j=0;
int k=left;
while(i<n1 && j<n2){
    if(L[i]<=R[j]){
        a[k]=L[i];
        i++;
    }
    else{
        a[k]=R[j];
        j++;
    }
    k++;
}
while(i<n1){
    a[k]=L[i];
    i++;
    k++;
}
while(j<n2){
    a[k]=R[j];
    j++;
    k++;
}
}
void mergesort(vector<int>&a,int left,int right){
if(left>=right)
return;
int mid=left+(right-left)/2;
mergesort(a,left,mid);
mergesort(a,mid+1,right);
Merge(a,left,mid,right);
}

int main(){
int n;
cout<<"enter the number of the element:";
cin>>n;

vector<int>a(n);

cout<<"enter "<<n<<" element:"<<endl;
for(int i=0;i<n;i++){
    cin>>a[i];
}


mergesort(a,0,n-1);


cout<<"sorted array:"<<endl;
for(int i=0;i<n;i++)
    cout<<a[i]<<endl;
}



