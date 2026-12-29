#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<int, string> Students;

    // Insert Students
    Students[101] = "Ahmed";
    Students[102] = "Sara";
    Students[103] = "Ali";
    Students[104] = "Omar";

    // Print All Students
    cout << "All Students:\n";

    for (const auto& Student : Students)
    {
        cout << "ID: " << Student.first
             << " | Name: " << Student.second << endl;
    }

    // Search for Student
    int ID;

    cout << "\nEnter Student ID: ";
    cin >> ID;

    auto It = Students.find(ID);

    if (It != Students.end())
    {
        cout << "Student Found: "
             << It->second << endl;
    }
    else
    {
        cout << "Student Not Found\n";
    }

    // Delete Student
    Students.erase(102);

    cout << "\nAfter Deletion:\n";

    for (const auto& Student : Students)
    {
        cout << Student.first
             << " : "
             << Student.second << endl;
    }

    return 0;
}
