//Lab number: Lab1 , problem 1
//Name : Hui Yang
//Student ID : 10563014
//Date: 08/29/2025

#include <iostream>
#include<climits>
using namespace std;

//function declarations
void findMax(int dataNum);

//main function
int main() {
    int dataNum;

    cout << "Enter number of data: ";
    cin >> dataNum;

    if (dataNum <= 0) {
        cout << "Invalid number of data.";
    }
    else {
        findMax(dataNum);
    }

    return 0;
}

//function definitions
void findMax(int dataNum) {
    int num;
    int max1;
    int max2;
    max1 = max2 = INT_MIN;

    cout << "Enter number 1 : ";
    cin >> num;
    max1 = num;

    if (dataNum == 1) {
        cout << "Max 1: " << max1 << endl;
        cout << "Max 2: not exist";
    }
    else {
        for (int i = 2; i <= dataNum; i++) {

            cout << "Enter number " << i << " : ";
            cin >> num;

            if (num >= max1) {
                max2 = max1;
                max1 = num;
            }
            else if (num < max1 && num >= max2) {
                max2 = num;
            }

        }

        cout << "Max 1 : " << max1 << endl;
        cout << "Max 2 : " << max2;
    }
}