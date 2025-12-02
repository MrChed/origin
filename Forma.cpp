#include <iostream>
#include <string>
using namespace std;

struct Form {
    string name;
    int year;
    string genre;
};

void clearForm(Form& f) {
    f.name = "";
    f.year = 0;
    f.genre = "";
    cout << "Form cleared!" << endl;
}

int main() {
    Form f;
    clearForm(f);
    return 0;
}