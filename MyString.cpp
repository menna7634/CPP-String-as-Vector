#include "MyString.h"

MyString::MyString() {
    size = 0;
    data = new char[1];
    data[0] = '\0';
}

MyString::MyString(const char* str) {
    if (!str) {
        std::cout << "Error: null string passed to constructor.\n";
        size = 0;
        data = new char[1];
        data[0] = '\0';
        return;
    }

    size = strLength(str);
    data = new char[size + 1];

    for (int i = 0; i < size; i++)
        data[i] = str[i];

    data[size] = '\0';
}

MyString::MyString(const MyString& other) {
    size = other.size;
    data = new char[size + 1];

    for (int i = 0; i < size; i++)
        data[i] = other.data[i];

    data[size] = '\0';
}

MyString::~MyString() {
    delete[] data;
}

MyString& MyString::operator=(const MyString& other) {
    if (this == &other) return *this;

    delete[] data;
    size = other.size;
    data = new char[size + 1];

    for (int i = 0; i < size; i++)
        data[i] = other.data[i];

    data[size] = '\0';
    return *this;
}

char& MyString::operator[](int index) {
    if (!validIndex(index)) {
        static char dummy = '\0';
        return dummy;
    }
    return data[index];
}

const char& MyString::operator[](int index) const {
    if (!validIndex(index)) {
        static char dummy = '\0';
        return dummy;
    }
    return data[index];
}

char MyString::at(int index) const {
    if (!validIndex(index))
     return '\0';
    return data[index];
}

void MyString::set(int index, char c) {
    if (!validIndex(index)) 
    return;
    data[index] = c;
}

MyString MyString::operator+(const MyString& other) const {
    MyString result;
    delete[] result.data;

    result.size = size + other.size;
    result.data = new char[result.size + 1];

    for (int i = 0; i < size; i++)
        result.data[i] = data[i];

    for (int i = 0; i < other.size; i++)
        result.data[size + i] = other.data[i];

    result.data[result.size] = '\0';
    return result;
}

bool MyString::operator==(const MyString& other) const {
    if (size != other.size) 
    return false;
    for (int i = 0; i < size; i++)
        if (data[i] != other.data[i]) 
        return false;
    return true;
}

bool MyString::operator!=(const MyString& other) const {
    return !(*this == other);
}

bool MyString::operator<(const MyString& other) const {
    int minLen = (size < other.size) ? size : other.size;
    for (int i = 0; i < minLen; i++) {
        if (data[i] < other.data[i]) return true;
        if (data[i] > other.data[i]) return false;
    }
    return size < other.size;
}

bool MyString::operator>(const MyString& other) const {
    return other < *this;
}

void MyString::pushBack(char c) {
    char* newArr = new char[size + 2];

    for (int i = 0; i < size; i++)
        newArr[i] = data[i];

    newArr[size] = c;
    newArr[size + 1] = '\0';

    delete[] data;
    data = newArr;
    size++;
}

void MyString::popBack() {
    if (size == 0) {
        cout << "Error: popBack() on empty string.\n";
        return;
    }
    size--;
    data[size] = '\0';
}

void MyString::insert(int index, char c) {
    if (index < 0 || index > size) {
        std::cout << "Error: insert index " << index << " out of range.\n";
        return;
    }

    char* newArr = new char[size + 2];
    for (int i = 0; i < index; i++)
        newArr[i] = data[i];
    newArr[index] = c;
    for (int i = index; i < size; i++)
        newArr[i + 1] = data[i];

    newArr[size + 1] = '\0';
    delete[] data;
    data = newArr;
    size++;
}

void MyString::erase(int index) {
    if (!validIndex(index)) return;
    for (int i = index; i < size - 1; i++)
        data[i] = data[i + 1];
    size--;
    data[size] = '\0';
}

void MyString::replace(int index, char c) {
    if (!validIndex(index)) return;
    data[index] = c;
}

void MyString::append(const MyString& other) {
    *this = *this + other;
}

void MyString::clear() {
    delete[] data;
    size = 0;
    data = new char[1];
    data[0] = '\0';
}

int MyString::find(char c) const {
    for (int i = 0; i < size; i++)
        if (data[i] == c) 
        return i;
    return -1;
}

int MyString::find(const MyString& sub) const {
    if (sub.size == 0) {
        cout << "Error: searching for empty substring.\n";
        return -1;
    }
    if (sub.size > size) return -1;

    for (int i = 0; i <= size - sub.size; i++) {
        bool match = true;
        for (int j = 0; j < sub.size; j++)
            if (data[i + j] != sub.data[j]) {
                match = false;
                break;
            }
        if (match) return i;
    }
    return -1;
}

MyString MyString::substr(int start, int len) const {
    if (start < 0 || start >= size) {
        std::cout << "Error: substring start index out of range.\n";
        return MyString("");
    }
    if (len <= 0) {
        std::cout << "Error: substring length must be positive.\n";
        return MyString("");
    }
    if (start + len > size) len = size - start;

    MyString result;
    delete[] result.data;
    result.size = len;
    result.data = new char[len + 1];

    for (int i = 0; i < len; i++)
        result.data[i] = data[start + i];
    result.data[len] = '\0';
    return result;
}

void MyString::reverse() {
    for (int i = 0; i < size / 2; i++) {
        char temp = data[i];
        data[i] = data[size - i - 1];
        data[size - i - 1] = temp;
    }
}

bool MyString::startsWith(const MyString& s) const {
    if (s.size > size) return false;
    for (int i = 0; i < s.size; i++)
        if (data[i] != s.data[i]) 
        return false;
    return true;
}

bool MyString::endsWith(const MyString& s) const {
    if (s.size > size) 
    return false;
    int offset = size - s.size;
    for (int i = 0; i < s.size; i++)
        if (data[offset + i] != s.data[i]) 
        return false;
    return true;
}

int MyString::count(char c) const {
    int total = 0;
    for (int i = 0; i < size; i++)
        if (data[i] == c) total++;
    return total;
}

ostream& operator<<(ostream& out, const MyString& s) {
    out << s.data;
    return out;
}

istream& operator>>(istream& in, MyString& s) {
    s.clear();
    char ch;
    while (in.get(ch) && ch != ' ' && ch != '\n') {
        s.pushBack(ch);
    }
    return in;
}
