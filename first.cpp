// write a c++ program that takes an integer value in celcius as input from the user. Convert it into farenhiet and print the output.

#include<iostream>

using namespace std;

int main()
{
    double celcius;
    double farenheit;
    cout<<"Enter the value in celcius: ";
    cin>>celcius;
    farenheit=(celcius * 1.8) + 32;
    cout<< "The value in farenheit is: "<<farenheit;
    return 0;
}
// write a c++ program that takes a global int variable initialized to 100 in the main function take an integer input from the user perform floating point division of the global variable by the user input using xplicit typecasting and store in a local double variable and then print the result.

#include<iostream>

using namespace std;
int global=100;

int main()
{
  int number;
  cout<<"Enter the number: ";
  cin>> number;
  double result = (double) global/number;
  cout<<result;
    return 0;
}

// Write a cpp program that take three integer input representing the sides of the triangle orint true if the triangle is equilateral otherwise false. Do this using only logical and relational operator.

#include<iostream>

using namespace std;

int main()
{
    int a;
    int b;
    int c;
    
    bool result=false;
    
    cout<<"Enter the three sides below: ";
    cin>>a;
    cin>>b;
    cin>>c;
    if(a==b&b==c&c==a){
     result=true;   
    }
    if(result==true){
    cout<<"The given triangle is equilateral.";
    }else
    cout<<"Not an equilateral triangle.";
   
    
    return 0;
}

// Write a c++ program that takes two integer input a and b. Multiply a by 4 using bitwise left shift operator and divide b by 8 using right shift operator.
#include<iostream>

using namespace std;

int main()
{
int a,b;
cin>>a;
cin>>b;
int multiplied = a<<2;
int divided = b>>3;

cout << "a multiplied by 4 (using <<): " << multiplied << endl;
cout << "b divided by 8 (using >>): " << divided << endl;
   
    
    return 0;
}

// write a c++ program that take two number integer and an operator as a input from the user, perform the corresponding arithmetic operation on those numbers without using if else condn

#include<iostream>

using namespace std;

int main()
{
    int a;
    int b;
    char c;
    
cout<<"Enter the first num: ";
cin>> a;
cout<<"Enter the operator: ";
cin>>c;
cout<<"Enter the second num: ";
cin>> b;


switch (c) {
        case '+':
            cout << a+b;
            break;
        case '-':
            cout << a-b;
            break;
        case '*':
            cout << a*b;
            break;
        case '/':
            cout << a/b;
            break;
        case '%':
            cout << a%b;
            break;
        default:
            cout << "Invalid Operator!";
    }

    return 0;
}

// write a c++ program that takes two integer input from the user swap thier values using temp variable and print the updated value.
#include<iostream>

using namespace std;

int main()
{
   int a;
   int b;
   int temp;
   
   cout<<"Enter the required values: ";
   cin>>a;
   cin>>b;
   cout<<"First Value: "<<a<<endl;
   cout<<"Second Value: "<<b<<endl;
   cout<<"After swapping"<<endl;
   temp = a;
   a = b;
   b = temp;
   
   cout<<"First Value: "<<a<<endl
   ;
   cout<<"Second Value: "<<b;

    return 0;
}

//Write a c++ program that takes three integer as an input from the user calc the total sun of these variable and find the average.

#include<iostream>

using namespace std;

int main()
{
   int a;
   int b;
   int c;
   int sum;
   int average;
   
   cout<<"Enter the required numbers: ";
   cin>>a;
   cin>>b;
   cin>>c;
   sum = a+b+c;
   average = sum/3;
   cout<<"Average: "<<average;

    return 0;
}
