#pragma once
#include <list>
#include <algorithm>
#include <iostream>
#include "Observer.h"

class Subject {
private:
	std::list<Observer*> observers;
	int state;
public:
	virtual ~Subject() = default;
	int getState() { return state; }
	void setState(int val) {
		state = val;
		std::cout << "First state change: " << val << '\n';
		notifyAllObservers();
	}
	void attach(Observer& observer) {
		observers.push_back(&observer);
	}
	void detach(Observer& observer) {
		observers.erase(remove(observers.begin(), observers.end(), &observer));
	}
	void notifyAllObservers() {
		for (auto* it : observers) {
			it->update();
		}
	}
};
