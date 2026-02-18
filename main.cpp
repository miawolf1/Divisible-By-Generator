#include<iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int num;
    int num1, num2, num3;


cout << "Enter a number that the other numbers must be divisible by: ";
cin>>num1;
cout << "Enter the limit the program can divide up to: ";
cin>>num2;
cout << "Enter how many numbers you want to display: ";
cin>>num3;
    for (int i = 0; i < num3; i++) //num3 lets us know how many numbers are going to be printed
    {
        num = (rand() % num2) * num1;  /*num1 lets the program know that the*/
         cout << num << " ";          /*numbers have to be divideble with num1 or the number you entered,*/ 
                                     /*the *num1 also tells the program that the numbers that can be displayed can go up to 30*/
    }                               /*That’s why we use a number that is half as large in rand(),*/ 
                                   /*because the result is later multiplied.*/ 

    
    
    return 0;
}