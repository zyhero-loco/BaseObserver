#pragma once
#include <iostream>
#include "cbase.h"
#include "Observer.h"
#include "Subject.h"

class HexaObserver : public Observer {
private:
    Subject& subject;
public:
    explicit HexaObserver(Subject& s) : subject(s) { subject.attach(*this); }
    ~HexaObserver() { subject.detach(*this); }

    void update() override {
        std::cout << "Hex String: " << toBaseString(subject.getState(), 16) << '\n';
    }
};
