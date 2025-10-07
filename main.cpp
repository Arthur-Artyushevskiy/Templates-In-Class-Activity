#include <iostream>
#include <string>
using namespace std;
template <typename T>
T max_two(T a, T b){
    return (a > b) ? a : b;
}

template <typename T>
T max_three(T a, T b, T c){
    if(a > b && a > c){
        return a;
    }
    else if(b > c){
        return b;
    }
    else{
        return c;
    }
}

template <typename T>
T swap_num(T a, T b){
    cout << "Initial Value of a: " << a << endl;
    cout << "Initial Value of b: " << b << endl;
    T temp_a = a;
    a = b;
    b = temp_a;
    cout << "Final Value of a: " << a << endl;
    cout << "Final Value of b: " << b << endl;
    return a;
}

int main(int argc, const char * argv[]) {
    string a = "a";
    string b = "b";
    string c= "c";
    cout << max_two(a, b)<< endl;
    cout << max_three(a, b, c) << endl;
    swap_num(a, b);
    return EXIT_SUCCESS;
}
