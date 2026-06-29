#include "book.h"
#include <string>
#include<iostream>
using namespace std; 

int book::bookamount = 0;

book::book() {
    bookamount++;
    }
    
book::~book() {
    bookamount--;
    }
    
int book::getbookAmount() {
    return bookamount;
    }
    
void book::setPublisher(std::string p)
{
    publisher = p;
}

void book::setISBN(std::string s_isbn)
{
    ISBN = s_isbn;
}

void book::setPage(int s_page)
{
    page = s_page;
}

std::string book::getPublisher() const
{
    return publisher;
}

std::string book::getISBN() const
{
    return ISBN;
}

int book::getPage() const
{
    return page;
}

string book::getType() const  { return "图书"; }

void book::input() {

    source::input(); 
    
    cout << "请输入所属出版社: ";
    cin >> publisher;
    cout << "请输入ISBN号: ";
    cin >> ISBN;
    cout << "请输入页数: ";
    cin >> page;
}

void book::display() const {
    source::display(); 
    cout << " | 出版社: " << publisher 
         << " | ISBN: " << ISBN 
         << " | 页数: " << page << "\n";
}
void book::printSpecialMenu() {
        std::cout << "4. 修改出版社 (当前: " << publisher << ")" << std::endl;
        std::cout << "5. 修改ISBN号 (当前: " << ISBN << ")" << std::endl;
        std::cout << "6. 修改总页数 (当前: " << page << ")" << std::endl;
}
void book::editSpecialAttribute(int choice)  {
    if (choice == 4) {
        cout << "请输入新出版社: ";
        cin >> publisher;        
    } 
    else if (choice == 5) {
        cout << "请输入新ISBN号: ";
        cin >> ISBN;       
    } 
    else if (choice == 6) {
        cout << "请输入新总页数: ";
        cin >> page;  
    }
    else {
        cout << "无效的选项，请重新输入！\n";
    }
}

void book::save(std::ostream& out) const {
    out << "BOOK ";    
    source::save(out);  
    out << " " << publisher << " " << ISBN << " " << page << "\n"; 
}

void book::load(std::istream& in) {
    source::load(in);   
    in >> publisher >> ISBN >> page; 
}
