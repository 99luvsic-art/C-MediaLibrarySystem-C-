#ifndef VIDEO_H
#define VIDEO_H

#include <string>
#include "source.h"
#include <fstream> 

class video : public source
{
private:
    std::string producer;
    int product_yr;
    int vid_length;
	static int videoamount;
public:
	video();
	~video();
	
    void setProducer(std::string p);
    void setYear(int yr);
    void setVidLength(int lgth);

    std::string getProducer() const;
    int getYear() const;
    int getVidLength() const;
    static int getvideoAmount() ;
    std::string getType() const; 
    
    void input() override; 
    void display() const override;
    
    void printSpecialMenu();
	void editSpecialAttribute(int choice);
	
	virtual void save(std::ostream& out) const;
    virtual void load(std::istream& in);
};

#endif
