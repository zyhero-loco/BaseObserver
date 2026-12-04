#include <iostream>
#include "Subject.h"
#include "BinaryObserver.h"
#include "OctalObserver.h"
#include "DecimalObserver.h"
#include "HexaObserver.h"
#include "BaseObserver.h"

using namespace std;

int main()
{
	Subject subject;

	HexaObserver hexa(subject);
	OctalObserver octal(subject);
	DecimalObserver decimal(subject);
	BinaryObserver binary(subject);

	BaseObserver base("Hexadecimal", 16, subject);

	std::cout << "\t15\n";
	subject.setState(15);
	std::cout << "\t10\n";
	subject.setState(10);
	std::cout << "\t255\n";
	subject.setState(255);
	std::cout << "\t256\n";
	subject.setState(256);
	std::cout << "\t511\n";
	subject.setState(511);
}
