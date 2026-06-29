#include "source.h"
#include <iostream>

using namespace std;


int source::amount = 0;

source::source() {
    amount++;
    }
    
source::~source() {
    amount--;
    }
    
int source::getAmount() {
    return amount;
    }    

void source::setNum(int n) { 
    num = n; 
}

void source::setTitle(string s_name) { 
    title = s_name; 
}

void source::setAuthor(string s_name) { 
    author = s_name; 
}

void source::setLevel(string s_name) { 
    level = s_name; 
}

void source::input() {
    
    cout << "请输入标题: ";
    cin >> title;
    cout << "请输入作者: ";
    cin >> author; 
    cout << "请输入分级:(未评级，一般，成人，儿童）\n";
    cin >> level; 
}

int source::getNum() const { 
    return num; 
}

string source::getTitle() const { 
    return title; 
}

string source::getAuthor() const { 
    return author; 
}

string source::getLevel() const { 
    return level; 
}

void source::display() const {
    cout << " \n| 编号: " << num 
         << " \n| 标题: " << title 
         << " \n| 作者: " << author 
         << " \n| 分级: \n" << level;
}
void source::edit() {
    int choice = 0;
    while (true) {
        cout << "1. 修改标题 (当前: " << title << ")" << endl;
        cout << "2. 修改作者 (当前: " << author << ")" << endl;
        cout << "3. 修改分级 (当前: " << level << ")" << endl;
        
        printSpecialMenu();
        
        cout << "0. 保存并退出" << endl;
        cout << "请选择要修改的项: ";
        cin >> choice;

        if (choice == 0) {
            cout << "修改已保存！\n";
            break;
        }

        if (choice == 1) {
            cout << "请输入新标题: ";
            cin >> title;
        } 
        else if (choice == 2) {
            cout << "请输入新作者: ";
            cin >> author;
        } 
        else if (choice == 3) {
            cout << "请输入新分级: ";
            cin >> level;
        } 
        else {
        	editSpecialAttribute(choice);   
        }
    }
}
string source::getType() const {} 
void source::editSpecialAttribute(int choice){}

void source::save(std::ostream& out) const {
    out << num << " " << title << " " << author << " " << level;
}

void source::load(std::istream& in) {
    in >> num >> title >> author >> level;
}

void source:: printSpecialMenu(){}
