#ifndef MANAGER_H
#define MANAGER_H

#include <vector>
#include <memory>
#include <string>
#include "source.h"
#include "video.h"
#include "pic.h"
#include "book.h"

using namespace std; 

class Manager
{
private:
    vector<unique_ptr<source>> array; 
    string filename = "lib_data.txt";
public:
    Manager();
    ~Manager();

    void saveToFile(const std::string& filename);
    void loadFromFile(const std::string& filename);
    
    void ShowMenu(); 

    void add(unique_ptr<source> newSource); 
    
    void DisplayAll();
    void displayAmount();
    
    bool QueryResource(const string& sName); // 按标题查找
    bool QueryResource(const int& targetId); // 按编号查找 
	void QueryByCategory(const string& ctgory);   
	
    void DeleteResource(int Id);
    
    bool IfIdExisted(const int& targetId);   // 查重
    
    void EditResource(const int& id);
     
};

#endif
