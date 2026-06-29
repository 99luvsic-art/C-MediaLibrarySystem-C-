#ifndef BOOK_H
#define BOOK_H

#include <string>
#include "source.h"
#include <fstream>

class book : public source
{
private:
    std::string publisher;
    std::string ISBN;
    int page;
    static int bookamount;

public:
	book();
	~book();
	
    void setPublisher(std::string p);
    void setISBN(std::string s_isbn);
    void setPage(int s_page);

    std::string getPublisher() const;
    std::string getISBN() const;
    int getPage() const;
    static int getbookAmount();
    std::string getType() const; 
    
    void input() ; 
    void display() const override;
    void printSpecialMenu();
	void editSpecialAttribute(int choice);
	
	virtual void save(std::ostream& out) const;
    virtual void load(std::istream& in);
};

#endif
