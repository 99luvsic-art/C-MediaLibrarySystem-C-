#ifndef SOURCE_H
#define SOURCE_H

#include <string>
#include <fstream>

class source {
private:
    int num;
    std::string title;
    std::string author;
    std::string level;
    static int amount; 
    
public:

    source();
    virtual ~source() ; 
    
    void setNum(int n);
    void setTitle(std::string s_name);
    void setAuthor(std::string s_name);
    void setLevel(std::string s_name);
    
    virtual void input();
    virtual void display() const;
    
    int getNum() const;
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getLevel() const;
    virtual std::string getType() const; 
    static int getAmount() ;
    
    virtual void edit();
    virtual void printSpecialMenu();
    virtual void editSpecialAttribute(int);
    
    virtual void save(std::ostream& out) const;
    virtual void load(std::istream& in);
};

#endif
