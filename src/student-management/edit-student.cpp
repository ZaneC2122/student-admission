#include<bits/stdc++.h>
#include"../../include/student-struct.h"
#include"../../include/majors.h"
using namespace std;

void editName( vector<Student>& students){
    string id;
  cout << "Nhap Id can sua: ";
  cin >> id;
  for(int i = 0 ; i < students.size() ; i++){
    if(students[i].id == id){
        string name,major,address;
        int yearOfBirth;
        cout << "Nhap ten moi: "; getline(cin, name);
        if (!name.empty()) students[i].name = name;
        cout << "\nNhap ngay sinh: ";cin >> yearOfBirth;
        students[i].yearOfBirth = yearOfBirth;
        cout << "\nNhap chuyen nganh: "; cin >>major;
        students[i].major = major;
        cout << "\nNhap dia chi: "; getline(cin, students[i].address);
        cout << "\nNhap diem: "; cin >> students[i].score;
        cout << "Nhap gioi tinh moi (0: Nam, 1: Nu, 2: Khac, Enter de giu nguyen): ";
        string input;
        getline(cin, input);
        if (!input.empty())
        {
            int genderValue = 0;
            if (input == "0")
                genderValue = Male;     // Nam
            else if (input == "1")
                genderValue = Female;   // Nữ
            else if (input == "2")
                genderValue = Other;    // Khác
            students[i].gender = (Gender)genderValue;
        }
            cout << "Thong tin da duoc cap nhat thanh cong!" << endl;
    }
  }
}

