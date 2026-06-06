#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

void reverseWithIndex(char A[]) {
    int length = strlen(A);
    for (int i = length - 1; i >= 0; i--) {
        cout << A[i];
    }
    cout << endl;
}


void reverseWithPointer(char* arr) {
    int length = strlen(arr);
    char* p = arr + length - 1;
    for (int i = 0; i < length; i++) {
        cout << *p;
        p--;
    }
    cout << endl;
}

char* compare(char A[], char B[]) {
    int lengthA = strlen(A);
    int lengthB = strlen(B);
    int maxLen = (lengthA > lengthB) ? lengthA : lengthB;
    char* C = new char[maxLen + 1];
    if (lengthA >= lengthB) {
        strcpy(C, A);
    }
    else {
        strcpy(C, B);
    }
    return C;
}


char* fun(char* arr) {
    int len = (int)strlen(arr);
    char* newstr = new char[len + 1];
    strcpy(newstr, arr);

    if (len > 0) {
        newstr[len - 1] = '\0'; 
    }
    return newstr;
}

int main() {
    int n, m;
    cout << "String Reversal and Comparison" << endl;
    cout << "enter the size of the first string: ";
    cin >> n;
    char* A = new char[n + 1];
    cout << "enter the first string size of(" << n - 1 << ")index: ";
    cin >> A;

    cout << "enter the length of the secound string: ";
    cin >> m;
    char* B = new char[m + 1];
    cout << "enter the secount string of(" << m - 1 << ")index: ";
    cin >> B;

    
    cout << "the reverse of ( " << A << " ) using Pointer is: ";
    reverseWithPointer(A);

    cout << "the reverse of ( " << A << " ) using Index is: ";
    reverseWithIndex(A);

   
    char* result = compare(A, B);
    cout << "the longer string is: " << result << endl;

    cout << " Copy Without Last Character" << endl;
    char* modifiedString = fun(A);
    cout << "Modified string (without last char): " << modifiedString << endl;

   
    delete[] A;
    delete[] B;
    delete[] result;
    delete[] modifiedString;

    return 0;
}
