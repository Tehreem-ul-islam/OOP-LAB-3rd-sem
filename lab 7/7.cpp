#include<iostream>
using namespace std;
void func(int arr){
    int max=INT_MIN;
    int min=INT_MAX;
 
for (int i = 0; i <7; i++)
{
   if (max<arr[i])
   {
    max=arr[i];
   }
   
}

}
int main() {
    int arr[]={1,2,3,4,5,6,7};
    func(arr[0]);

    return 0;
}