#include<iostream>
using namespace std;
int main() {
   
    int n; 
    int sum;
    int min=INT_MAX;
    int max=INT_MIN;
   cout<<"Enter number of elements";
    cin>>n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
      cin>>arr[i];
    }
    for (int i = 0; i < n; i++)
    {
      sum+=arr[i];
    }
    cout<<"avg ="<<sum/n;
    for (int i = 0; i < n; i++)
    {
      if (max<arr[i])
      {
      max=arr[i];
      }
      
    }
    cout<<max;
    for (int i = 0; i < n; i++)
    {
      if (min>arr[i])
      {
      min=arr[i];
      }
      
    }
cout<<min;
    return 0;
}