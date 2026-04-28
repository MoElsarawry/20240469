#include <iostream>
using namespace std;

void fastInput(){
    ios_base::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
}

#include <iostream>
using namespace std;

class Employee {
private:
    int id;
    string name;
    string email;

public:
    Employee(int id, string name, string email) {
        this->id = id;
        this->name = name;
        this->email = email;
    }

    void setName(string name) {
        this->name = name;
    }

    void setEmail(string email) {
        this->email = email;
    }

    void setId(int id) {
        this->id = id;
    }

    string getName() {
        return name;
    }

    string getEmail() {
        return email;
    }

    int getId() {
        return id;
    }
};

class EmployeeView {
public:
    void printEmployeeDetails(Employee emp) {
        cout << "Employee Details:\n";
        cout << "ID: " << emp.getId() << endl;
        cout << "Name: " << emp.getName() << endl;
        cout << "Email: " << emp.getEmail() << endl;
    }
};

class EmployeeController {
private:
    Employee* model;
    EmployeeView* view;

public:
    EmployeeController(Employee* model, EmployeeView* view) {
        this->model = model;
        this->view = view;
    }

    void setName(string name) {
        model->setName(name);
    }

    void setEmail(string email) {
        model->setEmail(email);
    }

    void setId(int id) {
        model->setId(id);
    }

    string getName() {
        return model->getName();
    }

    string getEmail() {
        return model->getEmail();
    }

    int getId() {
        return model->getId();
    }

    void viewData() {
        view->printEmployeeDetails(*model);
    }
};

int main() {
    // Create Model
    Employee* model = new Employee(1, "Mohamed", "mohamed@mail.com");

    // Create View
    EmployeeView* view = new EmployeeView();

    // Create Controller
    EmployeeController* controller = new EmployeeController(model, view);

    // Display data
    controller->viewData();

    cout << "\nAfter Update:\n";

    // Update data
    controller->setName("Ahmed");
    controller->setEmail("ahmed@mail.com");

    // Display again
    controller->viewData();

    return 0;
}