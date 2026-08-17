#include <iostream>
using namespace std;


//return by refernce
int& funct(int a) { //find why this is wrong and what error we will get thru this
    int num = a;
    int& ans = num;
    return ans;
}



void update(int n) {
    n++;
}

void update2(int& n) { //creating a referncce variable
    n++;                //jab hum ref variable create kar lete hai funct mein toh woh pass by refernce hota hai yahan pe new memroy create nahi hoti
}


int main() {

//refernce variable ka matlab yeh hota hai jaise humare pass ek int a = 5 hai and we create another
//variable j and if both of the variable points to 5 its called refernce memory


int i =5;

//how to create a ref memory

    int& j = i;

    cout << i <<endl;
    i++;
    cout<< j <<endl;
    j++;



    //why its needed
    //pass by value funct mai ek copy create hoti hai and fuinctioon and main mein dono mein alag ho jata hai


    int n= 5;
    cout<< "Before" << n <<endl;
    update(n);
    cout<< "After" << n <<endl;
    update2(n);
    cout<< "After using the reference variable " << n <<endl;

funct(n); //this will give a warning find why


    return 0;
}