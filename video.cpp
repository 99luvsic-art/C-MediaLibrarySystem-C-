#include "video.h"
#include <string>
#include<iostream>
using namespace std; 


int video::videoamount = 0;

video::video() {
    videoamount++;
    }
    
video::~video() {
    videoamount--;
    }
    
int video::getvideoAmount() {
    return videoamount;
    }
    
void video::setProducer(std::string p)
{
    producer = p;
}

void video::setYear(int yr)
{
    product_yr = yr;
}

void video::setVidLength(int lgth)
{
    vid_length = lgth;
}

std::string video::getProducer() const
{
    return producer;
}

int video::getYear() const
{
    return product_yr;
}

int video::getVidLength() const
{
    return vid_length;
}

string video::getType() const  { return "视频"; }

void video::input() {

    source::input(); 
    
    cout << "请输入出品者: ";
    cin >> producer;
    cout << "请输入出品年份: ";
    cin >> product_yr;
    cout << "请输入视频时长: ";
    cin >> vid_length;;
}
void video::display() const {
    source::display();
    cout << " | 出品者: " << producer 
         << " | 出品年份: " << product_yr 
         << " | 视频时长: " << vid_length << "\n";
}
void video::printSpecialMenu()  {
    cout << "4. 修改制片人 (当前: " << producer << ")" << std::endl;
    cout << "5. 修改出品年份 (当前: " << product_yr << ")" << std::endl;
    cout << "6. 修改视频时长 (当前: " << vid_length << ")" << std::endl;
}

void video::editSpecialAttribute(int choice)  {
    if (choice == 4) {
        cout << "请输入新制片人: ";
        cin >> producer;
    } 
    else if (choice == 5) {
        cout << "请输入新出品年份: ";
        cin >> product_yr;
    } 
    else if (choice == 6) {
        cout << "请输入新视频时长(分钟): ";
        cin >> vid_length;
    }
    else {
        cout << "无效的选项，请重新输入！\n";
    }
}

void video::save(std::ostream& out) const {
    out << "VIDEO ";    
    source::save(out);  
    out << " " << producer << " " << product_yr << " " << vid_length << "\n"; 
}

void video::load(std::istream& in) {
    source::load(in);   
    in >> producer >> product_yr >> vid_length; 
}
