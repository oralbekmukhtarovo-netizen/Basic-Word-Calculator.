#include <iostream>
#include <string>

using namespace std;

int main() {
    string command;

    cout << "--- Basic Word Calculator ---" << endl;
    while (true) {
        double num1, num2;
        char op;

        cout << "\nБірінші санды енгізіңіз: ";
        cin >> num1;
        
        cout << "Амалды енгізіңіз (+, -, *, /): ";
        cin >> op;
        
        cout << "Екінші санды енгізіңіз: ";
        cin >> num2;

        // Есептеу логикасы
        switch (op) {
            case '+': 
                cout << "Нәтиже: " << num1 + num2 << endl; 
                break;
            case '-': 
                cout << "Нәтиже: " << num1 - num2 << endl; 
                break;
            case '*': 
                cout << "Нәтиже: " << num1 * num2 << endl; 
                break;
            case '/':
                if (num2 != 0) {
                    cout << "Нәтиже: " << num1 / num2 << endl;
                } else {
                    cout << "Қате: Нөлге бөлуге болмайды!" << endl;
                }
                break;
            default: 
                cout << "Қате: Белгісіз амал енгізілді!" << endl;
        }

        cout << "\nТағы есептейсіз бе? (Жалғастыру үшін кез келген әріпті/санды жазыңыз, тоқтату үшін 'stop' деп жазыңыз): ";
        cin >> command;

        if (command == "stop" || command == "Stop" || command == "STOP") {
            cout << "Калькулятор жұмысын аяқтады. Сау болыңыз!" << endl;
            break; 
        }
    }

    return 0;
}
