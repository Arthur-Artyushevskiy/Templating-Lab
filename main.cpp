
#include <iostream>
#include <vector>
#include <string>
#include <cassert>
#include <functional>
using namespace std;
template <typename T>
vector<T> vec_fill(T elem){
    vector<T> objects(10);
    T x = elem;
    int ind = 1;
    for(T object : objects){
        objects[ind - 1] = x;
        ind++;
        x++;
    }
   
return objects;
}

vector<string> vec_fill(const string& elem) {
    vector<string> objects(10);
    for (int i = 0; i < 10; ++i) {
        objects[i] = elem + to_string(i);
    }
    return objects;
}


template <typename T>
T until(T num, function<T(T)> f, function<bool(T)> g){
    int limit{0};
    while(!g(num)){
        if(limit == 1000000){
            cout << "ERROR: infinite loop!"<< endl;
            break;
        }
        num = f(num);
        limit++;
    }
    return num;
}

bool limit_100(int num){
    return num > 100;
}

bool limit_20_5(double num){
    return num < 20.5;
}

int multiply_by2(int num){
    return num*2;
}

double divide_by2(double num){
    return num/2;
}

bool char_A(char letter){
    return letter == 'A';
}

char minus_1(char letter){
    return letter - 1;
}

template <typename T>
void order(T& a, T& b, T& c){
    T largest, middle, smallest;
    
    if(a > b && a > c){
        largest = a;
        if(b > c){
            middle = b;
            smallest = c;
        }
        else{
            middle = c;
            smallest = c;
        }
    }
    else if(b > c){
        largest = b;
        if(a > c){
            middle = a;
            smallest = c;
        }
        else{
            middle = c;
            smallest = a;
        }
    }
    else{
        largest = c;
        if(a > b){
            middle = a;
            smallest = b;
        }
        else{
            middle = b;
            smallest = a;
        }
    }
    a = largest;
    b = middle;
    c = smallest;
}
template <typename T>
void print_out(vector<T> objects){
    cout << "{";
    for(int i{0}; i < objects.size(); i++){
        if(i != objects.size() -1){
            cout << objects[i] << ", ";
        }
        else{
            cout <<objects[i] << "}";
        }
    }
}

int main(int argc, const char * argv[]) {
    vector<double> doubles;
    vector<double> check_doubles = {10.12, 11.12, 12.12, 13.12, 14.12, 15.12, 16.12, 17.12, 18.12, 19.12};
    doubles = vec_fill(10.12);
    
    print_out(doubles);
    
    cout << endl;
    
    vector<int> ints;
    vector<int> check_ints = {10, 11, 12, 13, 14, 15, 16, 17, 18, 19};
    ints = vec_fill(10);
    assert(ints == check_ints);
    print_out(ints);
    
    cout << endl;
    
    vector<char> chars;
    vector<char> check_chars = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    chars = vec_fill('A');
    assert(chars == check_chars);
    print_out(chars);
    
    cout << endl;
    
    vector<string> strings;
    vector<string> check_srtings = {"ABBA0", "ABBA1", "ABBA2", "ABBA3", "ABBA4", "ABBA5", "ABBA6", "ABBA7", "ABBA8", "ABBA9"};
    string word = "ABBA";
    strings = vec_fill(word);
    assert(strings == check_srtings);
    print_out(strings);
    
    cout << endl;
    
    int a_int = 1;
    int b_int = 3;
    int c_int = 2;
    order(a_int, b_int, c_int);
    assert(a_int == 3 && b_int == 2 && c_int ==1);
    cout << "Largest: "<< a_int << endl << "Middle: "<<b_int << endl <<"Smallest: " <<c_int << endl;
    cout << endl;
    
    double a_double = 1.12;
    double b_double = 3.54;
    double c_double = 2.92;
    order(a_double, b_double, c_double);
    assert(a_double == 3.54 && b_double == 2.92 && c_double ==1.12);
    cout << "Largest: "<< a_double << endl << "Middle: "<<b_double << endl <<"Smallest: " <<c_double << endl;
    cout << endl;
    
    char a_char = 'C';
    char b_char= 'B';
    char c_char = 'A';
    order(a_char, b_char, c_char);
    assert(a_char == 'C' && b_char == 'B' && c_char =='A');
    cout << "Largest: "<< a_char << endl << "Middle: "<<b_char << endl <<"Smallest: " <<c_char << endl;
    
    
    int int_num = until(10,function<int(int)>(multiply_by2), function<bool(int)>(limit_100));
    assert(int_num == 160);
    cout << int_num << endl;
    
    double double_num = until(133.33, function<double(double)>(divide_by2), function<bool(double)>(limit_20_5));
    assert(double_num - 16.66 <=0.01);
    cout << double_num<< endl;
    
    char char_letter = until('O', function<char(char)>(minus_1), function<bool(char)>(char_A));
    assert(char_letter =='A');
    cout << char_letter << endl;
    return EXIT_SUCCESS;
}
