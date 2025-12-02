#include <iostream>
#include "MyString.h"
using namespace std;

int main() {
    cout << "Testing Constructors\n";
    MyString s1("Hello");
    MyString s2;
    MyString s3(s1); 

    cout << "s1: " << s1 << endl;
    cout << "s2 (empty): " << s2 << endl;
    cout << "s3 (copy of s1): " << s3 << endl;

    cout << "\n Testing Assignment n";
    s2 = s1;
    cout << "s2 after assignment: " << s2 << endl;

    cout << "\n Testing pushBack & popBack n";
    s1.pushBack('!');
    cout << "s1 after pushBack: " << s1 << endl;
    s1.popBack();
    cout << "s1 after popBack: " << s1 << endl;

    cout << "\n Testing insert & erase n";
    s1.insert(0, 'X');
    cout << "Insert 'X' at start: " << s1 << endl;
    s1.erase(0);
    cout << "After erase index 0: " << s1 << endl;

    cout << "\n Testing replace & append n";
    s1.replace(1, 'a');
    cout << "After replace index 1: " << s1 << endl;
    s1.append(MyString(" World"));
    cout << "After append: " << s1 << endl;

    cout << "\n Testing find n";
    cout << "Find 'o': " << s1.find('o') << endl;
    cout << "Find 'z': " << s1.find('z') << endl;

    cout << "\n Testing substr n";
    MyString sub = s1.substr(0, 5);
    cout << "Substring (0,5): " << sub << endl;

    cout << "\n Testing reverse n";
    s1.reverse();
    cout << "s1 reversed: " << s1 << endl;

    cout << "\n Testing startsWith & endsWith n";
    cout << "s1 starts with 'd': " << s1.startsWith(MyString("d")) << endl;
    cout << "s1 ends with 'H': " << s1.endsWith(MyString("H")) << endl;

    cout << "\n Testing count \n";
    cout << "Count of 'l': " << s1.count('l') << endl;

    cout << "\n Testing operator+ n";
    MyString combined = s3 + MyString(" World");
    cout << "Combined string: " << combined << endl;

    cout << "\n Testing operator[] & at() n";
    cout << "s3[1]: " << s3[1] << endl;
    cout << "s3.at(1): " << s3.at(1) << endl;
    cout << "s3.at(100) (invalid): " << s3.at(100) << endl;

    cout << "\n Testing clear n";
    s1.clear();
    cout << "s1 after clear: '" << s1 << "'" << endl;

    return 0;
}
