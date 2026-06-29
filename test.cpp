// 测试功能专用 (完全无指针版)
#include <iostream>
#include <string>
#include <vector>

using namespace std;

// 1. 基类定义 (不使用 virtual，因为我们不用指针来实现多态了)
class source {
protected: // 改为 protected，方便子类访问
    int num;
    string title;
    string author;
    string level;
    
public:
    static int amount; // 总物品数
    
    // 默认构造函数
    source() : num(0), title(""), author(""), level("") {}
    
    void setNum(int n) { num = n; }
    void setTitle(string s_name) { title = s_name; }
    void setAuthor(string s_name) { author = s_name; }
    void setLevel(string s_name) { level = s_name; } // 分级 
    
    void input() {
        cout << "请输入标题: ";
        cin >> title;
        cout << "请输入作者: ";
        cin >> author; 
        cout << "请输入分级: ";
        cin >> level; 
    }
    
    int getNum() const { return num; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    string getLevel() const { return level; }
};

int source::amount = 0;

// 2. 派生类定义 (可以各自增加特有属性)
class book : public source {
public:
    // 如果有书本特有属性，在这里添加，并重写 input()
};
class picture : public source {};
class video : public source {};

// 3. Manager 类：不使用指针，分别管理不同类型的资源
class Manager {
private:
    // 分别用三个数组存储不同类型的实体对象（不是指针！）
    vector<book> books;
    vector<picture> pictures;
    vector<video> videos;

public:
    // 查询编号是否存在 (需要分别检查三个数组)
    bool QueryResource(const int& targetId) {
        // 查书
        for (const auto& item : books) {
            if (item.getNum() == targetId) return true; 
        }
        // 查画作
        for (const auto& item : pictures) {
            if (item.getNum() == targetId) return true;
        }
        // 查录像带
        for (const auto& item : videos) {
            if (item.getNum() == targetId) return true;
        }
	}
}
