#include <iostream>
using namespace std;

int gobalvar = 15; //we can create a global varibale that can we used throught the cod ebut its a bad practice cause esse koi bhi cahnge kar sakta hai
//and we can also use it in the functions
//but if we need to share a varible we can use the concept of refernce varible cause that is better and more secure way of doing it

//now what are inline functions kyada comple nahio they help us to write fucntions jo code compile hone se phele hi aajate hai just like the macros
//also they allow 1 line code within fucnt 2-3 lines code pe complier ki marzi hoti hai and more than 3 it doesnt ALLOW

inline int GetMax(int& a, int& b) {
    return (a>b) ? a : b ; //using ternary operators here
}

#define PI 3.14


// ==================== DEFAULT ARGUMENTS ====================

// A default argument is a value automatically used if no argument is provided.

// Syntax:
// returnType functionName(parameter = defaultValue);

// Example:
int add(int a, int b = 10) {
    return a + b;
}

// IMPORTANT:
// Default arguments must be given from RIGHT → LEFT.
// Once a parameter has a default value, all parameters to its RIGHT
// must also have default values.

// Valid:
void fun(int a, int b = 10, int c = 20);

// Invalid:
// void fun(int a = 10, int b, int c = 20);
// b has no default value even though a (to its left) does.

// NOTE:
// Default arguments are usually specified in the function declaration,
// not repeatedly in the definition.


int main () {

    //Macros is a piece of code in a program that is reaplced by value
    //macros ka use aise ek example se like if we use pi value 3.14 a lot in cour code and somehow we ant to change it int the future
    //we can use macros for it or the other thing which we can do is that we can crate a variable with pi and store 3.14 in it but it will
    //give us a very minimal performance issue and also security issue so we use macros

    //#define is used to create a macro
    //in #inlcude <istream> the include part is called as a preprocessor directive
    //what this does is that it copys the file which we want to include even before the code ciomplies
    //ab eska fayada yeh hai ki code compile hone se pehle hi pi ki values ko update or copy kar dega if we chose to do so
    //alspo yeh koi variable nahi hai also we dont use any faltu ki storage
    //hw is to gfg pe jaake macros and its types ke baare mein padhna

    int a =1;
    int b =2;

    int r = 5;
    int area = PI * r * r ;
    cout<<"Area is " << area << endl;


    // ==================== DEFAULT ARGUMENTS ====================

    // A default argument is a value automatically used if no argument is provided.

    // Example:
    cout << add(5, 20);  // 25 → b = 20
    cout << endl;

    cout << add(5);      // 15 → b uses default value 10
    cout << endl;


    return 0;
}