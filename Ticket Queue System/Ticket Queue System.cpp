#include <iostream>
#include <string>

using namespace std;

// ==========================================
// Ticket Node
// Each node represents one ticket
// ==========================================
class Ticket
{
public:

    int id;
    string customerName;
    string issue;

    // Pointer to next node
    Ticket* next;

    // Constructor
    Ticket(int ticketId, string name, string problem)
    {
        id = ticketId;
        customerName = name;
        issue = problem;
        next = NULL;
    }
};

// ==========================================
// Queue Class
// ==========================================
class TicketQueue
{
private:

    Ticket* front;
    Ticket* rear;

    int ticketCounter;

public:

    // Constructor
    TicketQueue()
    {
        front = NULL;
        rear = NULL;

        ticketCounter = 1;
    }

    // ==========================================
    // Add Ticket
    // ==========================================
    void addTicket()
    {
        string name;
        string issue;

        cin.ignore();

        cout << "\nEnter Customer Name: ";
        getline(cin, name);

        cout << "Enter Issue: ";
        getline(cin, issue);

        // Create new node
        Ticket* newTicket;

        newTicket = new Ticket(ticketCounter, name, issue);

        // If queue is empty
        if (front == NULL)
        {
            front = newTicket;
            rear = newTicket;
        }
        else
        {
            // Add node to end
            rear->next = newTicket;

            // Move rear pointer
            rear = newTicket;
        }

        cout << "\nTicket Added Successfully\n";
        cout << "Ticket ID: " << ticketCounter << endl;

        ticketCounter++;
    }

    // ==========================================
    // Serve Ticket
    // Remove first ticket from queue
    // ==========================================
    void serveTicket()
    {
        // Check if queue is empty
        if (front == NULL)
        {
            cout << "\nQueue is Empty\n";
            return;
        }

        Ticket* temp;

        temp = front;

        cout << "\nNow Serving\n";

        cout << "Ticket ID: " << temp->id << endl;
        cout << "Customer Name: " << temp->customerName << endl;
        cout << "Issue: " << temp->issue << endl;

        // Move front pointer
        front = front->next;

        // If queue becomes empty
        if (front == NULL)
        {
            rear = NULL;
        }

        // Delete old node
        delete temp;
    }

    // ==========================================
    // Display Tickets
    // ==========================================
    void displayTickets()
    {
        // Check if empty
        if (front == NULL)
        {
            cout << "\nNo Tickets Found\n";
            return;
        }

        Ticket* temp;

        temp = front;

        cout << "\n===== Waiting Tickets =====\n";

        // Traverse linked list
        while (temp != NULL)
        {
            cout << "\n-------------------\n";

            cout << "Ticket ID: " << temp->id << endl;
            cout << "Customer Name: " << temp->customerName << endl;
            cout << "Issue: " << temp->issue << endl;

            // Move to next node
            temp = temp->next;
        }
    }
};

// ==========================================
// Main Function
// ==========================================
int main()
{
    TicketQueue queue;

    int choice;

    do
    {
        cout << "\n================================";
        cout << "\n Ticket Management System";
        cout << "\n================================";

        cout << "\n1. Add Ticket";
        cout << "\n2. Serve Ticket";
        cout << "\n3. Display Tickets";
        cout << "\n4. Exit";

        cout << "\n\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:

            queue.addTicket();
            break;

        case 2:

            queue.serveTicket();
            break;

        case 3:

            queue.displayTickets();
            break;

        case 4:

            cout << "\nProgram Closed\n";
            break;

        default:

            cout << "\nInvalid Choice\n";
        }

    } while (choice != 4);

    return 0;
}