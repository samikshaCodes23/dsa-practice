#include<iostream>
using namespace std;
int main() {
    int arr[9]={1,2,3,4,7,8,9,25,32};
    int start=0,end=8,key=2,mid;
    while(start<=end) {
        mid= (start+end)/2;
        if(arr[mid] == key) {
            cout<<"found the number and it is on "<<mid<<"th place";
            break;
        }
        if(arr[mid] > key) 
            end = mid-1;
        else
            start = mid+1;
    }
}