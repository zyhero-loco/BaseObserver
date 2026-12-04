#pragma once
#include <iostream>
#include "cbase.h"
#include "Observer.h"
#include "Subject.h"

class OctalObserver : public Observer {
private:
    Subject& subject;
public:
    explicit OctalObserver(Subject& s) : subject(s) { subject.attach(*this); }
    ~OctalObserver() { subject.detach(*this); }

    void update() override {
        std::cout << "Octal String: " << toBaseString(subject.getState(), 8) << '\n';
    }
};
