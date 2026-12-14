//Comment trên 1 dòng
/*
  Comment trên nhiều dòng 
  */
 //Sử dụng thư viện: #include <iostream>
#include <iostream>
 using namespace std;
 int main() {
    //1. Nhập/Xuất dữ liệu
    //Cú pháp nhập: cin>>biến;
    //Cú pháp xuất: cout<<"chuỗi"<<biến;
    //2. Biến (Variable): Sử dụng để lưu trữ các giá trị
    //Hỗ trợ tính toán trong chương trình
    // Cú pháp khai báo biến:kiểu_dữ_liệu_tên_biến;
    // Quy tắc đọc tên biến:
    //    ko sd ký tự đặc biệt
    //    số ko đc đặt ở đâu
    //    phân biệt chữ hoa chữ thường
    //    tên biến là UNIQUE(không trùng nhau)
    int number = 10;//Integer = Số Nguyên
    float PI = 3.14;//Float = Số Thực
    bool isStudent = true;//Boolean - Luận Lý
    char bloodType = 'A';//Character - Ký Tự
    //cout<<"Nhóm máu: "<<bloodType;
    //3. Toán tử số học (Math Operators)
    int a = 3, b = 5;
    cout<<"a + b = "<<a + b;
    cout<<"\na - b = "<<a - b;
    cout<<"\na * b = "<<a * b;
    cout<<"\na / b = "<<a / b;
    cout<<"\na % b = "<<a % b;//Chia lấy phần dư
    int c = 50;
    int d = 100;
    int total = c + d;
    cout << total;
    return 0;
}