#include<bits/stdc++.h>
#include"../../include/student-struct.h"
#include"../../include/majors.h"
using namespace std;

void deleteStudentById(vector<Student>& students) {
    string targetId;
    cout << "Nhap ma sinh vien can xoa: ";
    cin >> targetId;

    bool found = false;

    for (int i = 0; i < students.size(); ++i) {
        if (students[i].id == targetId) {
            cout << "Da tim thay sinh vien: " << students[i].name << ". Dang xoa...\n";
            students.erase(students.begin() + i);
            found = true;
            cout << "Xoa thanh cong.\n";
            break;
        }
    }

    if (!found) {
        cout << "Khong tim thay sinh vien co ma: " << targetId << endl;
    }
}