#include "pic.h"
#include <iostream>

using namespace std; 


int pic::picamount = 0;

pic::pic() {
    picamount++;
    }
    
pic::~pic() {
    picamount--;
    }
    
int pic::getpicAmount() {
    return picamount;
    }

void pic::setNation(string n) { 
    nation = n; 
}

void pic::setWidth(int wd) { 
    width = wd; 
}

void pic::setLength(int lg) { 
    length = lg; 
}

string pic::getNation() const { 
    return nation; 
}

int pic::getWidth() const { 
    return width; 
}

int pic::getLength() const { 
    return length; 
}

string pic::getType() const  { return "画作"; }

void pic::input() {

    source::input(); 
    
    cout << "请输入画作所属国家: ";
    cin >> nation;
    cout << "请输入画作宽度: ";
    cin >> width;
    cout << "请输入画作长度: ";
    cin >> length;
}
void pic::display() const {
    source::display();
    cout << " | 所属国家: " << nation 
         << " | 宽度: " << width 
         << " | 长度: " << length << "\n";
}
void pic::printSpecialMenu()  {
        std::cout << "4. 修改国家/地区 (当前: " << nation << ")" << std::endl;
        std::cout << "5. 修改宽度 (当前: " << width << ")" << std::endl;
        std::cout << "6. 修改长度 (当前: " << length << ")" << std::endl;
}
    
void pic::editSpecialAttribute(int choice)  {
    if (choice == 4) {
	    cout << "请输入国家/地区: ";
	    cin >> nation;
    } 
    else if (choice == 5) {
        cout << "请输入新宽度: ";
        cin >> width;
    } 
    else if (choice == 6) {
        cout << "请输入新长度: ";
        cin >> length;
    }
    else {
        cout << "无效的选项，请重新输入！\n";
    }
}


void pic::save(std::ostream& out) const {
    out << "PIC ";    
    source::save(out);  
    out << " " << nation << " " << width << " " << length << "\n"; 
}

void pic::load(std::istream& in) {
    source::load(in);   
    in >> nation >> width >> length; 
}
