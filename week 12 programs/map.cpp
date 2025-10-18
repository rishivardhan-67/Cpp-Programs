/* Implement Map and demonstrate operations such as insertion, deletion, access, and searching */

#include <iostream> 
#include <map>     
using namespace std; 
int main() {   
    map<int, string> students; 
    cout << "=== MAP OPERATIONS ===" << endl; 
    // ---------- Insertion ---------- 
    students[101] = "Judo"; 
    students[102] = "Rishi"; 
    students[103] = "Charan"; 
    students.insert({104, "David"}); 
    cout << "Students after insertion:" << endl; 
    for (auto x : students) 
        cout << "Roll No: " << x.first << "  Name: " << x.second << endl; 
    // ---------- Access ---------- 
    cout << "\nAccess element with key 102: " << students[102] << endl; 
    // ---------- Searching ---------- 
    int key = 103; 
    auto it = students.find(key); 
    if (it != students.end()) 
        cout << "Found student with Roll No " << key << ": " << it->second << endl; 
    else 
        cout << "Student with Roll No " << key << " not found!" << endl; 
    // ---------- Deletion ---------- 
    students.erase(101);   
    cout << "\nAfter deleting key 101:" << endl; 
    for (auto x : students) 
        cout << "Roll No: " << x.first << "  Name: " << x.second << endl; 
    // ---------- Size of map ---------- 
    cout << "\nTotal students: " << students.size() << endl; 
    return 0;}