#pragma once
#include <iostream>
#include "cbase.h"
#include "Observer.h"
#include "Subject.h"

class BinaryObserver : public Observer {
private:
    Subject& subject;
public:
    explicit BinaryObserver(Subject& s) : subject(s) { subject.attach(*this); }
    ~BinaryObserver() { subject.detach(*this); }

    void update() override {
        std::cout << "Binary String: " << toBaseString(subject.getState(), 2) << '\n';
    }
};
