#include <iostream>
#include <string>
using namespace std;
class Rectangle {
private:
	float length;
	float width;
public:
	void setLength(float userInput) {
		length = userInput;
	}
	float getLength() {
		return length;
	}
	void setWidth(float userInput) {
		width = userInput;
	}
	float getWidth() {
		return width;
	}
	float clacArea() {
		return length * width;
	}
};

int main(){
	Rectangle box;
	box.setLength(3.4);
	box.setWidth(6.2);
	cout << "The area of the box is " << box.clacArea() << endl;

}
