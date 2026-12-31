#include<bits/stdc++.h>
#include<iostream>
#include <climits>
using namespace std;

int main(){
  //int 
//   int x = 10;
//   //long 
//   long a = 15;
//   cout << x;
//   cout << a;
//   // long long
//   long long c =15000000;
//   cout << c;

  // float ,double
//   float a = 4.34;
//   cout << a <<endl;
//   double b = 4.56;
//   cout << b <<endl;

  // string and getline

//   string s;
//   cin >> s;
//   cout << s;

//   string s1;
//   string s2;
//   cin >> s1 >> s2;
//   cout << s1 << " " << s2;

// string str;
// getline(cin, str);
// cout << str;

// char ch;
// cin >> ch;
// cout <<ch;

//  int age;
//  cin >> age;
//  if(age >= 18){
//   cout << "you are an adult!";
//  }else{
//   cout << "you are not adult!";
//  }


//Take 5 numbers from the user and print them in the same order.

// int arr[5];

// cout << " enter 5 number: ";

// for ( int i = 0; i < 5; i++)
// {
//      cin >> arr[i];
// }


// for ( int i = 4; i >= 0; i--)
// {
//     //  if(i%2==0){
//     //    cout << arr[i] << " ";
//     //  }

//     cout << arr[i] << " ";
// }

// int arr[5]={10,21,33,40,50};
// // int sum = 0;
// int even =0;
// int odd =0;



// for ( int i = 0; i < 5; i++)
// {
    
//     //  if (arr[i] % 2== 0){
//     //     cout << "even : " << arr[i] << " ";
//     //  }else{
//     //     cout << "odd : " << arr[i] << " ";
//     //  }

//     // sum += arr[i];

//     if(arr[i] % 2 == 0){
//           even++;
//     }else{
//         odd++;
//     }
  
// }

// cout << sum ;
// cout << "Even :" << even  << endl;
// cout << "Odd :" << odd;

// int arr[5]={5, 10, 15, 20, 25};
// int arr[5];
// int sum =0;

// for( int i=0; i<5; i++){
//     cin >> arr[i];
// }
// for ( int i = 0; i < 5; i++)
// {
//     if(arr[i] % 2 == 0){
//        sum+= arr[i];
//     }
    
  
// }

// double average = sum/5;

// cout << average;


//Find the largest number in {5, 15, 25, 10, 20}
//   int arr[5]={5, 15, 25, 10, 20};
//   int largest = arr[0];
//   for(int i=0; i<5; i++){
//     if (arr[i]> largest){
//         largest = arr[i];
//     }
//   }

//   cout << largest;

  // Find the smallest number in {40, 10, 60, 5, 30}
 
//   int arr[5]={40, 10, 60, 5, 30};
//   int smallest = arr[0];
//   for(int i=0; i<5; i++){
//     if (arr[i]< smallest){
//         smallest = arr[i];
//     }
//   }

//   cout << smallest;

  //Take 5 numbers from the user and find the largest.

//     int arr[5];
//     for(int i =0;i<5;i++){
//         cin >> arr[i];
//     }
//   int largest = arr[0];
//   for(int i=0; i<5; i++){
//     if (arr[i]> largest){
//         largest = arr[i];
//     }
//   }

//   cout << largest;


// Take 5 numbers from the user and find the smallest.
//        int arr[5];
//     for(int i =0;i<5;i++){
//         cin >> arr[i];
//     }
//   int smallest = arr[0];
//   for(int i=0; i<5; i++){
//     if (arr[i]< smallest){
//         smallest = arr[i];
//     }
//   }

//   cout << smallest;

//Find both largest and smallest in {12, 45, 2, 67, 9}.

// int arr[5]={12, 45, 2, 67, 9};
// int largest =arr[0];
// int smallest = arr[0];
//  for(int i =0; i<5; i++){
//     if (arr[i] >largest){
//         largest = arr[i];
//     }

//     if (arr[i] < smallest){
//         smallest = arr[i];
//     }

    
//  }
 
//     cout << largest << endl;
//     cout << smallest ;


// Print {1, 2, 3, 4, 5} in reverse order without modifying the array.

// int arr[5] = {1, 2, 3, 4, 5};

// for (int i =4; i >=0 ; i--){
//     cout << arr[i] << " ";
// }


// Reverse {10, 20, 30, 40} using a temporary variable.

// int arr[4] = {10, 20, 30, 40};
// int n =4;
// int start =0;
// int end =n-1;

// for (int i =0; i< n/2; i++){
//      int temp = arr[start];
//      arr[start] = arr[end];
//      arr[end]= temp;

//      start++;
//      end--;
// }

// for(int i =0; i<n ; i++){
//     cout << arr[i] << " ";
// }


// Reverse an array of 6 numbers entered by the user

// int arr[6];
// for(int i =0; i<6;i++){
//     cin >> arr[i] ;
// }
// int n =6;
// int start =0;
// int end =n-1;

// for (int i =0; i< n/2; i++){
//      int temp = arr[start];
//      arr[start] = arr[end];
//      arr[end]= temp;

//      start++;
//      end--;
// }

// for(int i =0; i<n ; i++){
//     cout << arr[i] << " ";
// }

// Reverse an array using a while loop
//    int arr[6];
// for(int i =0; i<6;i++){
//     cin >> arr[i] ;
// }
// int start =0;
// int end =5;

// while(start < end){
//      int temp = arr[start];
//      arr[start] = arr[end];
//      arr[end]= temp;

//      start++;
//      end--;
// }

// for(int i =0; i<6 ; i++){
//     cout << arr[i] << " ";
// }

// Check whether {1, 2, 3, 2, 1} is a palindrome (reads the same forward and backward).

// int arr[5]={1, 2, 3, 4, 1};
//     int start = 0;
//     int end =4;
//     bool isPalindrome = true;
//     while(start < end){
//         if (arr[start] != arr[end]){
//             isPalindrome =false;
//             break;

           
//         }
//          start++;
//          end--;
        
//     }

//     if(isPalindrome){
//             cout << " It is Palindrome!";
//         }else{
//             cout << " It is not palindrome!";
//         }

// Search for 25 in {5, 10, 15, 20, 25}

// int arr[5] = {5, 10, 15, 20, 25};
// int target = 25;
// bool isFound = false;
//   for(int i =0; i<5; i++){
//        if (arr[i] == target){
//         cout << " index of : " << i << endl;
//          isFound= true;
//          break;
//        }
//   }

//   if(isFound == false){
//     cout << " Number is Not found";
//   }else{
//     cout << " Number is  found";
//   }


  //Search for 100 in {10, 20, 30, 40, 50} and print Not Found.

//   int arr[5] = {10, 20, 30, 40, 50};
// int target = 100;
// bool isFound = false;
//   for(int i =0; i<5; i++){
//        if (arr[i] == target){
//         cout << " index of : " << i << endl;
//          isFound= true;
//          break;
//        }
//   }

//   if(isFound == false){
//     cout << " Number is Not found";
//   }else{
//     cout << " Number is  found";
//   }


  //Take 5 numbers from the user and search for a target.
    
//    int arr[5];
//    cout << " Enter 6 elements : ";
//    for(int i =0; i< 6; i++){
//     cin >> arr[i];
//    }

// int target;
//   cout << " Enter target value : ";
//   cin >> target;

// bool isFound = false;
//   for(int i =0; i<6; i++){
//        if (arr[i] == target){
//         cout << " index of : " << i << endl;
//          isFound= true;
//          break;
//        }
//   }

//   if(isFound == false){
//     cout << " Number is Not found";
//   }else{
//     cout << " Number is  found";
//   }


// Find the index of the first occurrence of 10 in {10, 20, 10, 30, 10}

// int arr[5]= {10, 20, 10, 30, 10};
// int target = 10;
// bool found = true;
//     for(int i =0; i<5; i++){
//         if(arr[i] == target){
//            cout << " index is : " << i;
//            found = false;
//            break;
//         }
//     }


// Count how many times 5 appears in {5, 10, 5, 20, 5, 30}
    // int arr[6]={5, 10, 5, 20, 5, 30};
    // int target =5;
    // int count=0;
    // for(int i =0; i<6;i++){
    //     if (target == arr[i]){
    //         count = count + 1;
    //     }
    // }
    // cout << " 5 appears : " << count << " times";

    // Count even numbers in {2, 5, 8, 11, 14}.

    // int arr[5]={2, 5, 8, 11, 14};
    // int count =0;
    // for(int i =0; i<5; i++){
    //     if (arr[i] % 2 == 0){
    //         count++;
    //     }
    // }
    // cout << "even count : " << count;

    // Count odd numbers in {1, 4, 7, 10, 13}

    // int arr[5]={1, 4, 7, 10, 13};
    // int count =0;
    // for(int i =0; i<5; i++){
    //     if (arr[i] % 2 != 0){
    //         count++;
    //     }
    // }
    // cout << "odd count : " << count;

    //Count positive and negative numbers in an array.

    //  int arr[5]={1, -4, 7, 10, 13};
    //  int target =0;
    // int positiveCount =0;
    // int negetiveCount = 0;
    // for(int i =0; i<5; i++){
    //     if (arr[i] > target){
    //         positiveCount++  ;
    //     }
    //     if(arr[i] < target){
    //         negetiveCount++;
    //     }
    // }
    // cout << "Positive  count : " << positiveCount << endl;
    // cout << "Negetive  count : " << negetiveCount;


    // Count how many numbers are greater than 50.

    //  int arr[5]={1, -4, 64, 10, 73};
    //  int target =50;
    // int howMuchGreter50Count = 0;
    // for(int i =0; i<5; i++){
    //     if (arr[i] > target){
    //         howMuchGreter50Count++  ;
    //     }
        
    // }
    // cout << " How Much Greater Than : " << howMuchGreter50Count << endl;


    // Count how many times the number 10 appears in {10, 20, 10, 30, 10}.

    // int arr[5]={10, 20, 10, 30, 10};
    // int target =10;
    // int howMuch10Count = 0;
    // for(int i =0; i<5; i++){
    //     if (arr[i] == target){
    //         howMuch10Count++  ;
    //     }
        
    // }
    // cout << " How Much 10 Apears : " << howMuch10Count << endl;
    

    // int arr[6] ={10,20,30,40,50};
    // int n=5;
    // int l=3;
    // int p= l-1;
    // int k =35;
    // int i =n;
    // while (i>p){
    //     arr[i] = arr[i-1];
    //     i--;
    // }

    // arr[p]=k;
    // n++;         
    
    

    //  for(int j =0; j<n; j++){
    //     cout << arr[j] << " ";
    //  }


    // Find the second largest in {5, 10, 20, 15, 25}

    // int arr[5] ={5, 10, 20, 15, 25};
    // int largest =0;
    // int secLargest =0;
    // for(int i =0; i<5;i++){
    //   if(arr[i] > largest){
    //     secLargest = largest;
    //     largest = arr[i];
    //   } else if(arr[i] <largest && secLargest > arr[i]){
    //     secLargest =arr[i];
    //   }

      
    // }
    // cout << secLargest;

    // Find the second largest in {10, 10, 20, 20, 30}

    // int arr[5] ={10, 10, 10, 20, 30};
    // int largest =INT_MIN;
    // int secLargest =INT_MIN;
    // for(int i =0; i<5;i++){
    //   if(arr[i] > largest){
    //     secLargest = largest;
    //     largest = arr[i];
    //   } else if(arr[i] < largest && arr[i] > secLargest ){
    //     secLargest =arr[i];
    //   }

      
    // }
    // cout << secLargest;

    // Find the second smallest element in {40, 10, 60, 5, 30}
    // int arr[5] ={40, 10, 60, 5, 30};
    // int smallest =INT_MAX;
    // int secSmallest =INT_MAX;
    // for(int i =0; i<5;i++){
    //   if(smallest > arr[i]){
    //     secSmallest = smallest;
    //     smallest = arr[i];
    //   } else if(arr[i] < smallest && arr[i] > secSmallest ){
    //     secSmallest =arr[i];
    //   }

      
    // }
    // cout << secSmallest;


    //Find the second largest in an array containing negative numbers: {-10, -5, -20, -2}

    //  int arr[5] ={-10, -5, -20, -2, -11};
    // int largest =INT_MIN;
    // int secLargest =INT_MIN;
    // for(int i =0; i<5;i++){
    //   if(arr[i] > largest){
    //     secLargest = largest;
    //     largest = arr[i];
    //   } else if(arr[i] < largest && arr[i] > secLargest ){
    //     secLargest =arr[i];
    //   }

      
    // }
    // cout << secLargest;
    
    //Take 5 numbers from the user and find the second largest distinct element.

    //  int arr[5];
    //  for(int i =0; i<5; i++){
    //   cin >> arr[i];
    //  }
    // int largest =INT_MIN;
    // int secLargest =INT_MIN;
    // for(int i =0; i<5;i++){
    //   if(arr[i] > largest){
    //     secLargest = largest;
    //     largest = arr[i];
    //   } else if(arr[i] < largest && arr[i] > secLargest ){
    //     secLargest =arr[i];
    //   }

      
    // }
    // cout << secLargest;

    // Remove duplicates from {1, 2, 2, 3, 4, 4, 5}

    // int arr[7]={1, 2, 2, 3, 4, 4, 5};
    // int n =7;
    // for(int i =0; i<n;i++){
      
    //   for(int j=i +1; j<n; j++){
      
    //     if (arr[i] == arr[j]){

    //         for(int k=j; k<n-1; k++){
    //           arr[k]=arr[k+1];
    //         }
    //         j--;
    //     n--;
    //     }
        
    //   }
    // }

    // for(int i=0; i<n;i++){
    //   cout << arr[i] << " ";
    // }

   //Remove duplicates from a sorted array

    //  int arr[7]={1, 2, 2, 3, 4, 4, 5};
    // int n =7;
    // int i=0;
    // for( int j=0; j<n; j++){
    //   if(arr[i] != arr[j]){
    //      i++;
    //      arr[i] = arr[j];
    //   }
      
    // }
    // int newSize = i +1;

    // for(int i=0; i<newSize;i++){
    //   cout << arr[i] << " ";
    // }

    // Remove duplicates from {10, 10, 10, 20, 20, 30}
    
    //  int arr[6]={10, 10, 10, 20, 20, 30};
    // int n =6;
    // for(int i =0; i<n;i++){
      
    //   for(int j=i +1; j<n; j++){
      
    //     if (arr[i] == arr[j]){

    //         for(int k=j; k<n-1; k++){
    //           arr[k]=arr[k+1];
    //         }
    //         j--;
    //     n--;
    //     }
        
    //   }
    // }

    // for(int i=0; i<n;i++){
    //   cout << arr[i] << " ";
    // }

    //Count the number of duplicate elements in an array.
  

    //  int arr[6]={10, 10, 10, 20, 20, 30};
    // int n =6;
    // int count =0;
    // for(int i =0; i<n;i++){
    //      bool alreadycount =false;
    //   for(int j=0; j<i; j++){
      
    //     if (arr[i] == arr[j]){
    //       alreadycount = true;
    //       break;
    //     }
        
    //   }
    //   if(alreadycount){
    //     count++;
    //   }
    // }

    // cout << count;

    // Find all unique elements in an unsorted array.
    int arr[6]={10, 10, 10, 20, 20, 30};
    int n =6;
    
    for(int i =0; i<n;i++){
        int count =0;
      for(int j=0; j<n; j++){
      
        if (arr[i] == arr[j]){
          count++;
        }
        
      }
       if (count ==1){
        cout << arr[i];
       }
    }

    // cout << count;

   


    
    return 0;

    
}
 