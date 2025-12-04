#include<iostream>
using namespace std;

int main() {
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    int target=10;
    for (int i = 0; i < 10; i++) {
        for (int j = i+1; j <10 ; j++) {
            if (arr[i]+arr[j]==10)
            {
                cout<<arr[i];
                cout<<arr[j];
                cout<<" ";
            }
            
        }
        
    }
    return 0;
}