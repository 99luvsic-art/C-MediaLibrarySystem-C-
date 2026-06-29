#include "manager.h"
#include <iostream>
#include <fstream>
#include <memory>
#define  MAX_CAPACITY  5

using namespace std;

Manager::Manager() {}
Manager::~Manager() {}

void Manager::ShowMenu() {
	loadFromFile(filename);
    while(true) {
        cout << "\n==========================欢迎使用媒体库后台管理系统：==========================" << endl;
        cout << "                              1.资源录入" << endl;
        cout << "                              2.资源查询" << endl;
        cout << "                              3.资源删除" << endl;
        cout << "                              4.资源编辑" << endl;
        cout << "                              5.资源统计" << endl;
        cout << "                              0.保存并退出系统" << endl;
         
    int command;
    cout << "请输入指令: \n";
    cin >> command;
    switch (command) {
        case 1: { 
            int newId;
            cout << "请输入新物品的编号: \n";
            cin >> newId;
            if (IfIdExisted(newId)) {
                cout << "错误：编号 " << newId << " 已存在，添加失败！\n";
                break; 
            }
            
            int typeChoice;
            cout << "请选择要添加的媒体类型 (1.图书 2.画作 3.视频): \n";
            cin >> typeChoice;
    
            unique_ptr<source> newSource = nullptr;
    
            switch (typeChoice) {
                case 1: newSource = unique_ptr<source>(new book()); break;
                case 2: newSource = unique_ptr<source>(new pic()); break; 
                case 3: newSource = unique_ptr<source>(new video()); break;
                default: cout << "无效的类型！\n"; break;
            }
    
           
            if (newSource != nullptr) {
                newSource->setNum(newId); 
                newSource->input();     
                add(move(newSource)); 
            }
            break;
        }
        case 2:
            int typeChoice;
            cout << "请选择查询方式 (1.编号 2.标题3.类别): \n";
            cin >>  typeChoice;
            switch (typeChoice) {
                case 1:{
                	int n;
					cout<<"请输入物品编号\n"; 
					cin>>n;
					QueryResource(n);
					break;
				}
				case 2:{
					string n;
					cout<<"请输入物品标题\n"; 
					cin>>n;
					QueryResource(n);
					break;
				}
				case 3:{
					string n;
					cout<<"请输入物品类别(1.图书 2.画作 3.视频):\n";
					cin>>n;
					QueryByCategory(n);
					break;
				} 
        	}
            break;
        case 3:
        	int delid;
            cout << "请输入被删除物品的id\n";
            cin >>delid;
            DeleteResource(delid); 
            break;
        case 4:
            int editid;
            cout <<"请输入被编辑物品的id\n";
            cin >>editid;
			EditResource(editid);
            break;
		case 5:{
			displayAmount();
			break;
		}
		 
        case 0:
        	saveToFile(filename);
            cout << "系统已退出，再见！\n";
            return;
        default:
            cout << "指令输入错误，请重试！\n";
            break;
        }
    }
}

void Manager::add(unique_ptr<source> newSource) {
	int a = source::getAmount();
	if (a > MAX_CAPACITY) {
            cout << "物品库已满！\n";
            return;
        }
    else{
    	 array.push_back(std::move(newSource));
    	 cout << "资源添加成功！\n";
    	 return; 
	} 
}

void Manager::EditResource(const int& id) {
    for (const auto& item : array) {
        if (item->getNum() == id) {
            cout << "\n找到目标物品！\n";
            
            int IdChoice;
            cout << "是否需要修改编号？(1.是  0.否): ";
            cin >> IdChoice;
            
            if (IdChoice) {
                int newId;
                cout << "请输入新编号: ";
                cin >> newId;
                
                if (newId == id) {
                    cout << "编号未改变。\n";
                } else if (IfIdExisted(newId)) { 
                    cout << "【错误】编号 " << newId << " 已存在，编号修改失败！\n";
                } else {
                    item->setNum(newId);
                    cout << "编号修改成功！\n";
                }
            }
            item->edit(); 
            return;
        }
    }
    cout << "未找到该编号的物品！\n";
}
    
    
bool Manager::IfIdExisted(const int& targetId) {
    for (const auto& item : array) {
        if (item->getNum() == targetId) {
            return true; 
        }
    }
    return false; 
}

void Manager::DisplayAll() { 
	for (const auto& item : array){
		item->display(); 
	}
}
bool Manager::QueryResource(const string& sName) { 
	for (const auto& item : array) {
        if (item->getTitle() == sName) {
        	cout<<"查询成功"; 
            item->display(); 
            
            return true;
        }
    }
    cout<<"该标题不存在";
    return false;
}
bool Manager::QueryResource(const int& targetId) { 
	for (const auto& item : array) {
        if (item->getNum() == targetId) {
        	cout<<"查询成功"; 
            item->display(); 
            return true;
        }
    }
    cout<<"该编号不存在";
    return false;
}
void Manager::QueryByCategory(const string& type) { 
	if (type == "图书" && book::getbookAmount() == 0) {
        cout << "该类别没有物品！\n";
        return; 
    }
    if (type == "视频" && video::getvideoAmount() == 0) {
        cout << "该类别没有物品！\n";
        return; 
    }
    if (type == "画作" && pic::getpicAmount() == 0) {
        cout << "该类别没有物品！\n";
        return; 
    }
	for (const auto& item : array) {
        if (item->getType() == type) {
            item->display(); 
        }
    }
}
void Manager:: displayAmount(){
	
	int amt=source::getAmount();
	int bkamt=book::getbookAmount();
	int vdamt=video::getvideoAmount();
	int picamt=pic::getpicAmount();
	
	cout<<"当前媒体库中共有"<<amt<<"条媒体内容\n";
	cout<<"共有"<<bkamt<<"本书籍\n";
	cout<<"共有"<<vdamt<<"条视频\n";
	cout<<"共有"<<picamt<<"份画作\n";
	 
}
    
void Manager::DeleteResource(int targetId) {
    
    for (auto it = array.begin(); it != array.end(); ++it) {
        if ((*it)->getNum() == targetId) {
        	
            std::cout << "\n确定要删除: [" << (*it)->getType() << "] " << (*it)->getTitle() << " 吗？0/1\n";
            int choice;
			cin >>choice;
			if(choice == 1){
		        array.erase(it); 
		        std::cout << "删除成功！\n";
		        return; 
        	}
        	else{
        		cout<<"取消删除\n";
        		return;
				 
			}
        
        }
    }
    cout << "【错误】未找到编号为 " << targetId << " 的物品，删除失败！\n";
}
//存盘功能 
void Manager::saveToFile(const string& filename) {
    ofstream outFile(filename); 
    if (!outFile) {
        cout << "错误：无法创建或打开文件！\n";
        return;
    }

    for (const auto& item : array) {
        item->save(outFile); 
    }
    
    outFile.close();
    cout << "所有数据已成功保存到文件 " << filename << "\n";
}

// 读盘功能
void Manager::loadFromFile(const string& filename) {
    ifstream inFile(filename); // 打开读取文件流
    if (!inFile) {
        cout << "提示：未找到存档文件，将初始化空系统。\n";
        return;
    }
	array.clear(); 

    string typeTag;	
    while (inFile >> typeTag) {
        unique_ptr<source> newItem = nullptr;
        
        if (typeTag == "BOOK") {
            newItem = make_unique<book>();
        } 
		else if (typeTag == "VIDEO") {
            newItem = make_unique<video>();
        } 
		else if (typeTag == "PIC") {
            newItem = make_unique<pic>();
        }

        if (newItem != nullptr) {
            newItem->load(inFile); 
            array.push_back(move(newItem)); 
        }
    }
    inFile.close();
    cout << "数据成功加载，当前共加载了 " << array.size() << " 件物品。\n";
}       
