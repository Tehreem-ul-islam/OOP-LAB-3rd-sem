#include<iostream>
#include<cmath>
using namespace std;

int main() {
    double sum_sq=0;
    double sum=0;
    int arr[10]={1,2,5,3,9,6,8,6,5,4};
    
    // Find actual range (max - min)
    int max_val = arr[0];
    int min_val = arr[0];
    for(int i = 1; i < 10; i++) {
        if(arr[i] > max_val) max_val = arr[i];
        if(arr[i] < min_val) min_val = arr[i];
    }
    int range = max_val - min_val;
    cout << "Range: " << range << endl;
    for (int i = 0; i < 10; i++)
    {
     sum_sq+=arr[i]*arr[i];
    }
    for (int i = 0; i < 10; i++)
    {
      sum+=arr[i];
    }
    
    // Calculate mean
    double mean = sum / 10.0;
    
    // Calculate standard deviation using correct formula
    // Standard deviation = sqrt((sum_of_squares/n) - (mean^2))
    double variance = (sum_sq / 10.0) - (mean * mean);
    double std_deviation = sqrt(variance);
    
    cout << "Mean: " << mean << endl;
    cout << "Standard Deviation: " << std_deviation << endl;
    return 0;
}