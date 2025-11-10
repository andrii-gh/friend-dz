#pragma once
#include <iostream>


class Remote;

class TV
{
private:
    const size_t maxChannel; 
    const size_t maxVolume;  
    bool status;             
    size_t channel;          
    size_t volume;           

public:
    TV(size_t channel = 1, size_t volume = 1, bool status = false,
        size_t maxChannel = 100, size_t maxVolume = 100);

    void power();           
    void nextChannel();     
    void prevChannel();     
    void incVolume();       
    void decVolume();       
    void setChannel(size_t newChannel); 

    void printInfo() const; 


    friend class Remote;


    friend std::ostream& operator<<(std::ostream& os, const TV& tv);
    friend std::istream& operator>>(std::istream& is, TV& tv);
};

class Remote
{
private:
    TV* tv; 

public:
    Remote(TV* tv = nullptr);

    void chooseTV(TV* tv);  
    void power();           


    void operator++() const;    
    void operator--() const;    
    void operator+() const;     
    void operator-() const;    

    void goChannel(size_t channel) const; 
};

