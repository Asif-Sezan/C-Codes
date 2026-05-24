#include <iostream>
using namespace std;

int LinearSearch (int arr[],int size, int targetValue) {

     for (int i=0; i<size; i++) {
        if ( arr[i] == targetValue ) {
            return i;
        }
     }
     return -1;

}



int main () {

   int n, key;
   cout<< "Enter the size of array : ";
   cin>>n;

   int arr[n];

   cout<< "Enter the elements : "<<endl;

   for (int i=0; i<n; i++) {
    cin>> arr[i];
   }

   cout<< "The array is : ";
   for (int i=0; i<n; i++) {
    cout<<arr[i]<< " ";
   }

   cout<<endl<<endl;

   cout<< "Enter the value to search : ";
   cin>>key;

   int result = LinearSearch(arr, n, key);

    if (result != -1)
        cout << "Element found at index " << result << endl;
    else
        cout << "Element not found in the array." << endl;




   return 0;
}
