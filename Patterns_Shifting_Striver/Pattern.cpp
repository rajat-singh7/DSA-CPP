#include <iostream>
using namespace std;
int main()
{
    // First pattern
    //****
    //****
    //****
    //****
    // for (int i = 0; i < 4; i++)
    // {
    //     for (int j = 0; j < 4; j++)
    //     {
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    // // Second Pattern
    // //*
    // //**
    // //***
    // //****
    // //*****
    // int n;
    // cout << "enter the number:" << endl;
    // cin >> n;
    // for (int i = 1; i <= n; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << "* ";
    //     }
    //     cout << endl;
    // }

    // // Third Pattern:
    // // 1
    // // 12
    // // 123
    // // 1234
    // // 12345
    // int x;
    // cout << "enter the value of x:" << endl;
    // cin >> x;
    // for (int i = 1; i <= x; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // // Fourth Pattern:
    // // 1
    // // 22
    // // 333
    // // 4444
    // // 55555
    // int a;
    // cout << "enter the value of a:" << endl;
    // cin >> a;
    // for (int i = 1; i <= a; i++)
    // {
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << i;
    //     }
    //     cout << endl;
    // }

    // // Fifth Pattern
    // //*****
    // //****
    // //***
    // //**
    // //*
    // int b;
    // cout << "enter the value of b:" << endl;
    // cin >> b;
    // for (int i = 1; i <= b; i++)
    // {
    //     for (int j = 1; j <= b - i + 1; j++)
    //     { // total-row+1
    //         cout << "*";
    //     }
    //     cout << endl;
    // }

    // // Sixth Pattern
    // // 12345
    // // 1234
    // // 123
    // // 12
    // // 1
    // for (int i = 1; i <= 5; i++)
    // {
    //     for (int j = 1; j <= 5 - i + 1; j++)
    //     {
    //         cout << j;
    //     }
    //     cout << endl;
    // }

    // // Seventh pattern
    // //      *
    // //     ***
    // //    *****
    // //   *******
    // //  *********
    // int c;
    // cout << "enter the value of c:" << endl;
    // cin >> c;
    // for (int i = 0; i < c; i++)
    // {
    //     // spaces
    //     for (int j = 0; j < c - i - 1; j++)
    //     {
    //         cout << " ";
    //     }
    //     // stars
    //     for (int j = 0; j < 2 * i + 1; j++)
    //     {
    //         cout << "*";
    //     }
    //     // spaces:
    //     for (int j = 0; j < c - i - 1; j++)
    //     {
    //         cout << " ";
    //     }
    //     cout << endl;
    // }

    // // Eighth Pattern
    // //*********
    // //  *******
    // //   *****
    // //    ***
    // //     *
    // int v;
    // cout << "enter the value of v:";
    // cin >> v;
    // for (int i = 0; i < v; i++)
    // {
    //     // spaces
    //     for (int j = 0; j < i; j++)
    //     {
    //         cout << " ";
    //     }
    //     // stars
    //     for (int j = 0; j < 2 * v - (2 * i + 1); j++)
    //     {
    //         cout << "*";
    //     }
    //     // spaces
    //     for (int j = 0; j < i; j++)
    //     {
    //         cout << " ";
    //     }
    //     cout << endl;
    // }

    // // Nine Pattern:
    // //      *
    // //     ***
    // //    *****
    // //   *******
    // //  *********
    // //***********
    // //***********
    // //  *********
    // //   *******
    // //    *****
    // //     ***
    // //      *
    // // Combine Upper Patttern:
    // //  Nine Pattern
    // int g;
    // cout << "Enter the value of g: ";
    // cin >> g;
    // // Upper Pattern
    // for (int i = 0; i < g; i++)
    // {
    //     // Spaces
    //     for (int j = 0; j < g - i - 1; j++)
    //     {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 0; j < 2 * i + 1; j++)
    //     {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    // // Lower Pattern
    // for (int i = 0; i < g; i++)
    // {

    //     // Spaces
    //     for (int j = 0; j < i; j++)
    //     {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 0; j < 2 * g - (2 * i + 1); j++)
    //     {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }
    // //Tenth Pattern:
    // //*
    // //**
    // //***
    // //****
    // //*****
    // //****
    // //***
    // //**
    // //*
    // int nn;
    // cout<<"Enter nn:";
    // cin>>nn;
    // for(int i = 1;i<=2*nn-1;i++){
    //     int stars = i;
    //     if(i>nn) stars = 2*nn-1;
    //     for(int j = 1;j<=stars;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // //eleven pattern:
    // //1
    // //01
    // //101
    // //0101
    // //10101
    // int k;
    // cout<<"enter the value of k:";
    // cin>>k;
    // for(int i = 0;i < k;i++){
    //     int start = 1;
    //     if(i%2==0) start = 1; //even row
    //     else start = 0;
    //     for(int j = 0;j<=i;j++){
    //         cout<<start;
    //         start = 1-start; //For flip the value of 0 1:
    //     }
    //     cout<<endl;
    // }

    // twelve pattern:
    // 1       1
    // 12     21
    // 123   321
    // 12344321
    //  int l;
    //  cout<<"enter the value of l:";
    //  cin>>l;
    //  for(int i = 1;i<=l;i++){
    //      //number
    //      for(int j = 1;j<=i;j++){
    //          cout<<j;
    //      }

    //     //space
    //     int space = 2*(l-i);
    //     for(int j = 1;j<=space;j++){
    //         cout<<" ";
    //     }

    //     //number
    //     for(int j = i;j>=1;j--){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }
    // Pattern Thirteen:
    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10
    // 11 12 13 14 15
    // int s;
    // cout<<"enter the value of s:";
    // cin>>s;
    // int num = 1;
    // for(int i = 1;i<=s;i++){
    //     for(int j = 1;j<=i;j++){
    //         cout<<num<<" ";
    //         num += 1;
    //     }
    //     cout<<endl;
    // }

    // Pattern fourteen:
    // A
    // A B
    // A B C
    // A B C D
    // A B C D E
    //  int f;
    //  cout<<"Enter f:";
    //  cin>>f;
    //  for(int i = 0;i<=f;i++){
    //      char ch = 'A';
    //      for(int j = 1;j<=i;j++){
    //          cout<<ch<<" ";
    //          ch += 1;
    //      }
    //      cout<<endl;
    //  }

    // Pattern Fifteen
    // A B C D E
    // A B C D
    // A B C
    // A B
    // A
    //  int e;
    //  cout<<"enter e:";
    //  cin>>e;
    //  for(int i = 1;i<=e;i++){
    //      char charcter = 'A';
    //      for(int j = 1;j<=(e-i+1);j++){
    //          cout<<charcter<<" ";
    //          charcter += 1;
    //      }
    //      cout<<endl;
    //  }

    // Pattern sixteen
    // A
    // BB
    // CCC
    // DDDD
    //  int x;
    //  cout<<"enter the value of x:";
    //  cin>>x;
    //  for(int i = 0;i<x;i++){
    //      char val = 'A'+i;
    //      for(int j = 0;j<=i;j++){
    //          cout<<val<<" ";
    //       }
    //       cout<<endl;
    //  }

    // Pattern seventeen:(Toughest One)
    //     A
    //    ABA
    //   ABCBA
    //  ABCDCBA
    // ABCDEDCBA
    //  int p;
    //  cout<<"Enter p:";
    //  cin>>p;
    //  for(int i = 0;i<p;i++){
    //      //spaces
    //      for(int j = 1;j<=p-i-1;j++){
    //          cout<<" ";
    //      }
    //      //Alphabet
    //      char alph = 'A';
    //      int breakPoint = (2*i+1)/2;
    //      for(int j = 1;j<=2*i+1;j++){
    //          cout<<alph;
    //          if(j<=breakPoint) alph++;
    //          else alph--;
    //      }

    //     //spaces
    //     for(int j = 1;j<=p-i-1;j++){
    //         cout<<" ";
    //     }
    //     cout<<endl;
    // }
    // Pattern eighteen: 
    //I Appreciated myself for this pattern 
    // * * * * * * * * * *
    // * * * *     * * * *
    // * * *         * * *
    // * *             * *
    // *                 *
    // *                 *
    // * *             * *
    // * * *         * * *
    // * * * *     * * * *
    // * * * * * * * * * *

    // int n1;
    // cout << "Enter the number for pattern:" << endl;
    // cin >> n1;

    // // First half
    // for (int i = 0; i < n1; i++)
    // {

    //     // Stars
    //     for (int j = 0; j < n1 - i; j++)
    //     {
    //         cout << "*";
    //     }

    //     // Spaces
    //     for (int j = 0; j < i * 2; j++)
    //     {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 0; j < n1 - i; j++)
    //     {
    //         cout << "*";
    //     }

    //     cout << endl;
    // }

    // // Second half
    // int Intialsp = 8;
    // for (int i = 1; i <= n1; i++)
    // {

    //     // Stars
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << "*";
    //     }

    //     // Spaces
    //     for (int j = 0; j < Intialsp ; j++)
    //     {
    //         cout << " ";
    //     }

    //     // Stars
    //     for (int j = 1; j <= i; j++)
    //     {
    //         cout << "*";
    //     }
    //     Intialsp -= 2;
    //     cout << endl;
    // }

    //Pattern 19:
    // *        *
    // **      **
    // ***    ***
    // ****  ****
    // **********
    // ****  ****
    // ***    ***
    // **      **
    // *        *
    // int n2;
    // cout<<"enter the number for pattern:"<<endl;
    // cin>>n2;
    // int spaces = 2*n2-2;

    // for(int i = 1;i<=2*n2-1;i++){
    //     int stars = i;
    //     if(i>n2) stars = 2*n2-i;
    //     //stars:
    //     for(int j = 1;j<=stars;j++){
    //         cout<<"*";
    //     }
        
    //     //spaces:
    //     for(int j = 1;j<=spaces;j++){
    //         cout<<" ";
    //     }
    //     //stars:
    //     for(int j = 1;j<=stars;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    //     if(i<n2){
    //         spaces -= 2;
    //     }
    //     else{
    //         spaces += 2;
    //     }
    // }

    //pattern 20:
    // **********
    // *        *
    // *        *
    // *        *
    // **********
    // int n;
    // cout<<"Enter the value for pattern:"<<endl;
    // cin>>n;
    // for(int i = 0;i<n;i++){
    //     for(int j = 0;j<n;j++){
    //         if(i==0 || j==0 || i==n-1 || j==n-1){ //Print stars only at corner(Boundary) positions
    //             cout<<"*";
    //         }
    //         else{
    //             cout<<" ";
    //         }
            
    //     }
    //     cout<<endl;
    // }

    //pattern 21:
    // 4 4 4 4 4 4 4
    // 4 3 3 3 3 3 4
    // 4 3 2 2 2 3 4
    // 4 3 2 1 2 3 4
    // 4 3 2 2 2 3 4
    // 4 3 3 3 3 3 4
    // 4 4 4 4 4 4 4
    int n;
    cout<<"enter the value of n:"<<endl;
    cin>>n;
    for(int i = 0;i<2*n-1;i++){
        for(int j = 0;j<2*n-1;j++){
            int top = i;
            int left = j;
            int bottom = (2*n-2)-i; //last index-row:
            int right = (2*n-2)-j;
            cout<<(n-min(min(top,bottom),min(left,right)));
        }
        cout<<endl;
    }
    //using concept of positioning and minimum:

    return 0;
}