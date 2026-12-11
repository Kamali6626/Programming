// #include<iostream>
// #include<string>
// using namespace std;
// int findkey(int arr[],int size,int key){
//     for(int i=0;i<size;i++){
//         if(arr[i]==key){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){
// int arr[50];
// int size;
// cout<<"enter a size of array: ";
// cin>>size;

// for(int i=0;i<size;i++){
//     cin>>arr[i];
// }
// int key;
// cout<<"enter a key ";
// cin>>key;
// int result = findkey(arr,size,key);

// if(result==-1){
//     cout<<"key not found ";
// }
// else{
//     cout<<"key found at index "<<result;
// }
// }


// #include <iostream>
// using namespace std;

// // Function to swap two integers using pionter
// void swapValues(int *a, int *b)
// {
//     cout<<"a "<<a<<endl;
//      cout<<"&a "<<&a<<endl;
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }

// int main()
// {
//     int x = 10, y = 20;

//     cout << "Before swapping:" << endl;
//     cout << "x = " << x << ", y = " << y << endl;

//     swapValues(&x, &y);

//     cout << "After swapping:" << endl;
//     cout << "x = " << x << ", y = " << y << endl;

//     return 0;
// }


// 


#include <iostream>
using namespace std;

void processArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] % 3 == 0 && arr[i] % 7 == 0)
        {
            continue;
        }
        else if (arr[i] % 3 == 0)
        {
            arr[i] = -2;
        }
        
        else if (arr[i] % 7 == 0)
        {
            arr[i] = -arr[i];
        }
    }
}

int main()
{
    int arr[] = {1, 3, 4, 15, 7, 17, 21, 19, 5, 9, 35, 33, 22, 11};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Array before function call:\n";
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";

    processArray(arr, size);

    cout << "\n\nArray after function call:\n";
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";

    return 0;
}