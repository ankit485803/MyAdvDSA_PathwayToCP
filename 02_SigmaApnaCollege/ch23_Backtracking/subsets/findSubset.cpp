

/*

find & print all subset of a given str

total subsets string for n class = 2^n  -- gives hit Recursion approach 
and same for array & vector

*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;


void printSubsets(string str, string subset) {
    if(str.size() == 0) {
        cout << subset << "\n";
        return;
    }

    char ch = str[0];

    //yes choice
    printSubsets(str.substr(1, str.size()-1), subset+ch);

    //no choice
    printSubsets(str.substr(1, str.size()-1), subset);
}


int main() {
    string str = "abc";
    string subset = "";  //ans str initialize with emptyStr

    printSubsets(str, subset);

    return 0;
}


/*output
sanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$ g++ sigmaApnaCollege.cpp -o myRunFile.exe && ./myRunFile.exe
abc
ab
ac
a
bc
b
c

sanja@IITP:/mnt/c/Users/sanja/Desktop/LabSession$

*/