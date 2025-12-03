#ifndef MYSTRING_H
#define MYSTRING_H

#include <iostream>
using namespace std;

class MyString {
private:
    char* data;
    int size;

    int strLength(const char* str) const {
        if (!str)
         return 0;
        int count = 0;
        while (str[count] != '\0') {
        count++;
        }
        return count;
    }

    bool validIndex(int index) const {
        if (index < 0 || index >= size) {
            cout << "Error: index " << index << " out of range.\n";
            return false;
        }
        return true;
    }

public:
    MyString();
    MyString(const char* str);
    MyString(const MyString& other);

    ~MyString();

    MyString& operator=(const MyString& other);

    int length() const { 
        return size; 
    }
    bool empty() const { return 
        size == 0; 
    }

    char& operator[](int index);
    const char& operator[](int index) const;
    char at(int index) const;
    void set(int index, char c);

    MyString operator+(const MyString& other) const;
    bool operator==(const MyString& other) const;
    bool operator!=(const MyString& other) const;
    bool operator<(const MyString& other) const;
    bool operator>(const MyString& other) const;

    void pushBack(char c);
    void popBack();
    void insert(int index, char c);
    void erase(int index);
    void replace(int index, char c);
    void append(const MyString& other);
    void clear();

    int find(char c) const;
    int find(const MyString& sub) const;

    MyString substr(int start, int len) const;

    void reverse();
    bool startsWith(const MyString& s) const;
    bool endsWith(const MyString& s) const;
    int count(char c) const;

    MyString getString() const {
         return *this;
         }

    friend ostream& operator<<(ostream& out, const MyString& s);
    friend istream& operator>>(istream& in, MyString& s);
};

#endif
