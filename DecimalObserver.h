#pragma once
#include <iostream>
#include "cbase.h"
#include "Observer.h"
#include "Subject.h"

class DecimalObserver : public Observer {
private:
    Subject& subject;
public:
    explicit DecimalObserver(Subject& s) : subject(s) { subject.attach(*this); }
    ~DecimalObserver() { subject.detach(*this); }

    void update() override {
        std::cout << "Decimal String: " << toBaseString(subject.getState(), 10) << '\n';
    }
};
