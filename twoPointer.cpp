#include <bits/stdc++.h>
#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int main()
{
    // Reverse Array
    //     int arr[5] = {10,20,30,40,50};
    //     int n=5;
    //     int left =0;
    //     int right =4;
    //    while(left < right){
    //     int temp = arr[left];
    //     arr[left] = arr[right];
    //     arr[right]=temp;
    //     left++;
    //     right--;
    //    }
    //    for(int i =0; i<n;i++){
    //     cout << arr[i] << " ";
    //    }

    // Reverse {1, 2, 3, 4, 5, 6} using two pointers.
    //      int arr[6] = {1, 2, 3, 4, 5, 6};
    //     int n=6;
    //     int left =0;
    //     int right =5;
    //    while(left < right){
    //     int temp = arr[left];
    //     arr[left] = arr[right];
    //     arr[right]=temp;
    //     left++;
    //     right--;
    //    }
    //    for(int i =0; i<n;i++){
    //     cout << arr[i] << " ";
    //    }

    // Reverse {10, 20, 30, 40} using two pointers.

    //  int arr[4] = {10, 20, 30, 40};
    //     int n=4;
    //     int left =0;
    //     int right =3;
    //    while(left < right){
    //     int temp = arr[left];
    //     arr[left] = arr[right];
    //     arr[right]=temp;
    //     left++;
    //     right--;
    //    }
    //    for(int i =0; i<n;i++){
    //     cout << arr[i] << " ";
    //    }

    // Write a program that takes n numbers from the user and reverses the array using two pointers.

    //     int n;
    //     cin >> n;
    //     int arr[n];
    //     for (int i=0; i<n;i++){
    //         cin >> arr[i];
    //     }
    //     int left =0;
    //     int right =n-1;
    //    while(left < right){
    //     int temp = arr[left];
    //     arr[left] = arr[right];
    //     arr[right]=temp;
    //     left++;
    //     right--;
    //    }
    //    for(int i =0; i<n;i++){
    //     cout << arr[i] << " ";
    //    }

    // Check whether {1, 2, 3, 2, 1} is a palindrome.
    // Check whether {10, 20, 20, 10} is a palindrome.
    // Check whether {1, 2, 3, 4, 5} is a palindrome.

    // int arr[5]={1, 2, 3, 4, 5};
    // int n=4;
    // int left =0;
    // int right =n-1;
    // int isPalindrone = false;
    //  while(left < right){
    //     if(arr[left] == arr[right]){
    //         isPalindrone= true;
    //         break;
    //     }
    //     left++;
    //     right--;
    //  }
    //     if(!isPalindrone){
    //         cout << " The number is not Palindrone";
    //     }else{
    //         cout <<" The number is Palindrone";
    //     }

    // Take an array from the user and check whether it is a palindrome.

    //     int n;
    //     cin >> n;
    //     int arr[n];
    //     for (int i=0; i<n;i++){
    //         cin >> arr[i];
    //     }
    // int left =0;
    // int right =n-1;
    // int isPalindrone = false;
    //  while(left < right){
    //     if(arr[left] == arr[right]){
    //         isPalindrone= true;
    //         break;
    //     }
    //     left++;
    //     right--;
    //  }
    //     if(!isPalindrone){
    //         cout << " The number is not Palindrone";
    //     }else{
    //         cout <<" The number is Palindrone";
    //     }

    // Check whether a string such as "madam" is a palindrome using two pointers.

    //    string s ="mam";
    // int n=3;
    // int left =0;
    // int right =n-1;
    // int isPalindrone = false;
    //  while(left < right){
    //     if(s[left] == s[right]){
    //         isPalindrone= true;
    //         break;
    //     }
    //     left++;
    //     right--;
    //  }
    //     if(!isPalindrone){
    //         cout << " The number is not Palindrone";
    //     }else{
    //         cout <<" The number is Palindrone";
    //     }

    // Find two numbers with target 12 in {1, 3, 4, 5, 7, 9}

    // int arr[6] ={1, 3, 4, 5, 7, 9};
    // int n=6;
    // int target =12;
    // int left =0;
    // int right = n-1;
    //     while(left < right){
    //         int sum = arr[left] + arr[right];
    //         if (sum == target){
    //            cout << " Piar Found : " << arr[left] << " + " << arr[right];
    //            break;
    //         }
    //         else if(sum < target){
    //             left++;
    //         }else{
    //             right--;
    //         }

    //     }

    // Find two numbers with target 20 in {2, 4, 6, 8, 10, 12}.

    //     int arr[5] ={2, 4, 6, 8, 10};
    // int n=5;
    // int target =14;
    // int left =0;
    // int right = n-1;
    //     while(left < right){
    //         int sum = arr[left] + arr[right];
    //         if (sum == target){
    //            cout << " Piar Found : " << arr[left] << " + " << arr[right];
    //            break;
    //         }
    //         else if(sum < target){
    //             left++;
    //         }else{
    //             right--;
    //         }

    //     }

    // Print the indices of the matching pair instead of their values

    //     int n;
    //     cin >> n;
    //     int arr[n];
    //     for (int i=0; i<n;i++){
    //         cin >> arr[i];
    //     }

    // int left =0;
    // int right = n-1;
    //     while(left < right){
    //         if (arr[left] == arr[right]){
    //            cout << " Piar Match : " << left << " " << right;
    //         }
    //         right--;
    //         if(left >= right) {
    //             left++;
    //             right = n-1;
    //         }

    //     }

    // {0, 0, 1, 2, 3} → move zeros to the end.

    // int arr[5]= {0, 0, 1, 2, 3};
    // int n=5;
    // int i=0;
    // for(int j=0; j<n;j++){
    //     if(arr[j] != 0){
    //        int temp = arr[i];
    //        arr[i]=arr[j];
    //        arr[j] =temp;
    //        i++;
    //     }
    // }

    // for(int k =0; k<n;k++){
    //     cout << arr[k] << " ";
    // }

    // {1, 0, 2, 0, 3, 0} → move zeros to the end.

    // int arr[6]= {1, 0, 2, 0, 3, 0};
    // int n=6;
    // int i=0;
    // for(int j=0; j<n;j++){
    //     if(arr[j] != 0){
    //        int temp = arr[i];
    //        arr[i]=arr[j];
    //        arr[j] =temp;
    //        i++;
    //     }
    // }

    // for(int k =0; k<n;k++){
    //     cout << arr[k] << " ";
    // }

    // {5, 4, 3, 2, 1} → move zeros to the end.

    // int arr[5]= {5, 4, 3, 2, 1};
    // int n=5;
    // int i=0;
    // for(int j=0; j<n;j++){
    //     if(arr[j] != 0){
    //        int temp = arr[i];
    //        arr[i]=arr[j];
    //        arr[j] =temp;
    //        i++;
    //     }
    // }

    // for(int k =0; k<n;k++){
    //     cout << arr[k] << " ";
    // }

    // Take array input from the user and move all zeros to the end.

    //     int n;
    //     cin >> n;
    //     int arr[n];
    //     for (int i=0; i<n;i++){
    //         cin >> arr[i];
    //     }
    // int i=0;
    // for(int j=0; j<n;j++){
    //     if(arr[j] != 0){
    //        int temp = arr[i];
    //        arr[i]=arr[j];
    //        arr[j] =temp;
    //        i++;
    //     }
    // }

    // for(int k =0; k<n;k++){
    //     cout << arr[k] << " ";
    // }

    //{1, 1, 2, 3, 3} → remove duplicates.
    //{2, 2, 2, 2, 2} → remove duplicates.
    // {1, 2, 3, 4, 5} → remove duplicates.
    //{0, 0, 1, 1, 2, 2, 3} → remove duplicates

    // int arr[7]={0, 0, 1, 1, 2, 2, 3};
    // int n=7;
    // int i =0;
    // for(int j =0; j<n; j++){
    //     if(arr[i] != arr[j]){
    //         i++;
    //         arr[i] = arr[j];
    //     }
    // }

    // int newSize = i +1;

    // for(int k =0; k< newSize; k++){
    //     cout << arr[k] << " ";
    // }

    // Take array input from the user and remove duplicates.

    // int n;
    // cin >> n;
    // int arr[n];
    // for (int l=0; l<n;l++){
    //     cin >> arr[l];
    // }
    // int i =0;
    // for(int j =0; j<n; j++){
    //     if(arr[i] != arr[j]){
    //         i++;
    //         arr[i] = arr[j];
    //     }
    // }

    // int newSize = i +1;

    // for(int k =0; k< newSize; k++){
    //     cout << arr[k] << " ";
    // }

    // Merge {1, 4, 7} and {2, 3, 8}
    // Merge {2, 5, 9} and {1, 3, 6}.
    // Merge {1, 2, 3} and {4, 5, 6}.
    // Merge {1, 1, 3} and {1, 2, 3}. Keep duplicate values.

    // int arr1[3] ={1, 1, 3};
    // int arr2[3] ={1, 2, 3};

    // int result[6];

    // int i=0;
    // int j=0;
    // int k=0;

    // while (i<3 && j<3){
    //     if(arr1[i] < arr2[j]){
    //         result[k] = arr1[i];
    //         i++;
    //     }
    //     else{
    //         result[k]= arr2[j];
    //         j++;
    //     }

    //     k++;
    // }

    // while (i<3){
    //     result[k] =arr1[i];
    //     i++;
    //     k++;
    // }

    // while (j<3){
    //     result[k] =arr2[j];
    //     j++;
    //     k++;
    // }

    // for(int x=0;x<6;x++){
    //     cout << result[x] << " ";
    // }

    // Take both arrays as user input and merge them.
    // int n;
    // cin >> n ;
    // int arr1[n];
    // for(int i =0; i<n;i++){
    //     cin >> arr1[i];
    // }
    // int arr2[n];
    // for(int i =0; i<n;i++){
    //     cin >> arr2[i];
    // }

    // int result[n*2];

    // int i=0;
    // int j=0;
    // int k=0;

    // while (i<n && j<n){
    //     if(arr1[i] < arr2[j]){
    //         result[k] = arr1[i];
    //         i++;
    //     }
    //     else{
    //         result[k]= arr2[j];
    //         j++;
    //     }

    //     k++;
    // }

    // while (i<n){
    //     result[k] =arr1[i];
    //     i++;
    //     k++;
    // }

    // while (j<n){
    //     result[k] =arr2[j];
    //     j++;
    //     k++;
    // }

    // for(int x=0;x<n*2;x++){
    //     cout << result[x] << " ";
    // }

    // Find the maximum area for {1, 2, 3, 4, 5}
    // Find the maximum area for {5, 4, 3, 2, 1}
    // Find the maximum area for {2, 3, 4, 5, 18, 17, 6}

    // int arr[5]={1, 2, 3, 4, 5};
    // int arr[5]={5, 4, 3, 2, 1};
    // int arr[7] = {2, 3, 4, 5, 18, 17, 6};
    // int n = 7;
    // int left = 0;
    // int right = n - 1;
    // int maxArea = 0;

    // int maxLeft = 0;
    // int maxRight = 0;

        
    

    // while (left < right)
    // {
    //     int width = right - left;
    //     int h = min(arr[left], arr[right]);
    //     int area = width * h;
    //     maxArea = max(maxArea, area);

        

    //      if (area > maxArea) {
    //         maxArea = area;
    //         maxLeft = left;
    //         maxRight = right;
    //     }

    //     if (arr[left] < arr[right])
    //     {
    //         left++;
    //     }
    //     else
    //     {
    //         right--;
    //     }
    // }
    // cout << "Maximum Area: " << maxArea << endl;
    // cout << "Left Index: " << maxLeft << endl;
    // cout << "Right Index: " << maxRight << endl;


    // {-2, 0, 1, 1, 2} — find all triplets with sum zero.
    //{-1, 0, 1, 2, -1, -4} — find all unique triplets.
    //{0, 0, 0, 0} — find unique triplets.
    //{-3, -1, 0, 1, 2, 4} — find all triplets.

    // int arr[6] ={-3, -1, 0, 1, 2, 4};
    // int n=6;
    // sort(arr,arr+n);

    // for(int i=0; i<n-2;i++){

    //     if(i>0 && arr[i]==arr[i-1]){
    //         continue;
    //     }
    //     int left =i +1;
    //     int right = n-1;

    //     while(left <right){
    //         int sum = arr[i] + arr[left] + arr[right];
    //         if(sum ==0){
    //             cout << arr[i] << " " << arr[left] << " " << arr[right] << endl;
    //             left++;
    //             right--;
    //             while(left > right && arr[left -1]){
    //                 left ++;
    //             }
    //              while(left > right && arr[right +1]){
    //                 left --;
    //             }
                
    //         }
    //         else if (sum <0){
    //             left++;
    //         }else{
    //             right--;
    //         }
    //     }
    // }


    // Modify the program to find triplets whose sum equals a user-provided target instead of zero.

    // int n;
    // cin >> n ;
    // int arr[n];
    // for(int i =0; i<n;i++){
    //     cin >> arr[i];
    // }
    // sort(arr,arr+n);

    // for(int i=0; i<n-2;i++){

    //     if(i>0 && arr[i]==arr[i-1]){
    //         continue;
    //     }
    //     int left =i +1;
    //     int right = n-1;

    //     while(left <right){
    //         int sum = arr[i] + arr[left] + arr[right];
    //         if(sum ==0){
    //             cout << arr[i] << " " << arr[left] << " " << arr[right] << endl;
    //             left++;
    //             right--;
    //             while(left > right && arr[left -1]){
    //                 left ++;
    //             }
    //              while(left > right && arr[right +1]){
    //                 left --;
    //             }
                
    //         }
    //         else if (sum <0){
    //             left++;
    //         }else{
    //             right--;
    //         }
    //     }
    // }


    // {1, 0, -1, 0, -2, 2}, target 0
    // {2, 2, 2, 2, 2}, target 8
    // {1, 2, 3, 4, 5, 6}, target 18
    // {-3, -1, 0, 2, 4, 5}, target 4

    // int arr[6]={-3, -1, 0, 2, 4, 5};
    // int target =4;
    // int n =6;
    // sort(arr , arr +n);
    // for(int i=0; i<n-3;i++){
    //     if(i>0 && arr[i]==arr[i-1]){
    //         continue;
    //     }

    //     for(int j=i +1; j<n-2;j++){

    //         if(j>i+1 && arr[j]==arr[j-1]){
    //         continue;
    //         }
    //         int left =j +1;
    //         int right = n-1;
    //         while(left <right){
    //             long long sum =(long long)arr[i] +arr[j] +arr[left] +arr[right];
    //             if(sum == target){
    //                 cout << arr[i] << " " << arr[j] <<" " << arr[left]<< " " <<arr[right] << endl;
    //                 left++;
    //                 right--;
    //                 while(left < right && arr[left] == arr[left -1]){
    //                     left++;
    //                 }
    //                 while(left < right && arr[right] == arr[right +1]){
    //                     right--;
    //                 }

    //             }else if(sum <target){
    //                 left++;
    //             }else{
    //                 right--;
    //             }
    //         }

        
    //     }
    // }


    // Modify the code to take the array and target from the user
     
     int n;
    cin >> n ;
    int arr[n];
    for(int i =0; i<n;i++){
        cin >> arr[i];
    }
    int target;
    cin >> target;
    sort(arr , arr +n);
    for(int i=0; i<n-3;i++){
        if(i>0 && arr[i]==arr[i-1]){
            continue;
        }

        for(int j=i +1; j<n-2;j++){

            if(j>i+1 && arr[j]==arr[j-1]){
            continue;
            }
            int left =j +1;
            int right = n-1;
            while(left <right){
                long long sum =(long long)arr[i] +arr[j] +arr[left] +arr[right];
                if(sum == target){
                    cout << arr[i] << " " << arr[j] <<" " << arr[left]<< " " <<arr[right] << endl;
                    left++;
                    right--;
                    while(left < right && arr[left] == arr[left -1]){
                        left++;
                    }
                    while(left < right && arr[right] == arr[right +1]){
                        right--;
                    }

                }else if(sum <target){
                    left++;
                }else{
                    right--;
                }
            }

        
        }
    }








    return 0;
}