#include <iostream>
using namespace std;

int main() {
    string one = "Coding";
    string two = "on";
    string three = "CodeChef";
    // Write your code below
    int ek = one.size(), dui = two.size(), tin = three.size();
    cout<<"Coding - "<< ek <<endl;
    cout<< "on - "<< dui<<endl;
    cout<< "CodeChef - "<< tin<<endl;
    cout<< "Coding on CodeChef - "<< ek+dui+tin;
    


    return 0;
}