#include <iostream>
#include <string>
#include <cassert>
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
    cout << endl;
    cout << max_two(a, b)<< endl;
    assert( max_two(a, b) == "b");
    cout << max_three(a, b, c) << endl;
    assert(max_three(a, b, c) == c);
    swap_num(a, b);
    
    cout << endl;
    
    int a_int = 2;
    int b_int = 5;
    int c_int = 3;
    cout << endl;
    cout << max_two(a_int, b_int)<< endl;
    assert( max_two(a_int, b_int) == b_int);
    cout << max_three(a_int, b_int, c_int) << endl;
    assert(max_three(a_int, b_int, c_int) == b_int);
    swap_num(a_int, b_int);
    
    cout << endl;
    
    double a_double = 2.3;
    double b_double = 1.24;
    double c_double = 0.246;
    cout << endl;
    cout << max_two(a_double, b_double)<< endl;
    assert( max_two(a_double, b_double) == a_double);
    cout << max_three(a_double, b_double, c_double) << endl;
    assert(max_three(a_double, b_double, c_double) == a_double);
    swap_num(a_double, b_double);
    
    return EXIT_SUCCESS;
}
