#ifndef PIC_H
#define PIC_H

#include <string>
#include "source.h" 
#include <fstream> 

class pic : public source
{
private:
    std::string nation; // 国家/地区
    int width;          // 宽度
    int length;         // 长度
	static int picamount;
public:
   
   	pic();
    ~pic();
	 
    void setNation(std::string n);
    void setWidth(int wd);
    void setLength(int lg);
    
    std::string getNation() const;
    int getWidth() const;
    int getLength() const;
    std::string getType() const; 
    static int getpicAmount();
    
    void input() ; 
    void display() const ;
    void printSpecialMenu();
	void editSpecialAttribute(int choice);
	
	virtual void save(std::ostream& out) const;
    virtual void load(std::istream& in);
};

#endif
