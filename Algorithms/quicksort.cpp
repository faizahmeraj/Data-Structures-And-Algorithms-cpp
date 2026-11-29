#include<bits/stdc++.h>
using namespace std;
int partition(vector<int>&a,int low,int high){
int pivot=a[high];
int i=(low-1);
for(int j=low;j<=high-1;j++){
    if(a[j]<=pivot){
        i++;
        swap(a[i],a[j]);
    }
}
swap(a[i+1],a[high]);
return (i+1);
}
void quicksort (vector<int>&a,int low,int high){
if(low<high){
    int pi=partition(a,low,high);
    quicksort(a,low,pi-1);
    quicksort(a,pi+1,high);
}


}
int main(){
int n;
cout<<"enter the number of element:";
    cin>>n;
vector<int>a(n);
cout<<"enter "<<n<<" element:"<<endl;
for(int i=0;i<n;i++)
    cin>>a[i];



quicksort(a,0,n-1);





cout<<"sorted array:"<<endl;
for(int i=0;i<n;i++)
    cout<<a[i]<<endl;
}


/*
#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>& a, int low, int high) {
    int pivot = a[low];  // Pivot is now the FIRST element
    int i = low;         // Start i from low instead of low-1

    for(int j = low + 1; j <= high; j++) {  // Start j from low+1
        if(a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i], a[low]);  // Swap pivot (at low) with i
    return i;            // Return the pivot position
}






