#pragma once
#include <iostream>
#include "cbase.h"
#include "Observer.h"
#include "Subject.h"

class BaseObserver : public Observer {
private:
    const std::string NAME;
    const unsigned int BASE;
    Subject& subject;
public:
    explicit BaseObserver(std::string str, unsigned int val, Subject& s) : 
        NAME(str), BASE(val), subject(s) 
        { subject.attach(*this); }
    ~BaseObserver() { subject.detach(*this); }

    void update() override {
        std::cout << NAME << " String: " << toBaseString(subject.getState(), BASE) << '\n';
    }
};
