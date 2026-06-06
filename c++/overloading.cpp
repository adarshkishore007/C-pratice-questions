#include <iostream>
#include <string>
#include <vector>
using namespace std;

class DataPacket {
private:
    string payload;
    int sequenceNumber;

public:
    DataPacket(string data, int seq) : payload(data), sequenceNumber(seq) {}

    DataPacket operator+(const DataPacket& other) {
        string combinedPayload = this->payload + " & " + other.payload;
        int maxSequence = (this->sequenceNumber > other.sequenceNumber) ? this->sequenceNumber : other.sequenceNumber;
        return DataPacket(combinedPayload, maxSequence + 1);
    }

    friend ostream& operator<<(ostream& os, const DataPacket& packet) {
        os << "[Seq #" << packet.sequenceNumber << "] Payload: " << packet.payload;
        return os;
    }
};

void processData(int systemId) {
    cout << "Initializing system ID: " << systemId << endl;
}

void processData(string message) {
    cout << "Processing text message: " << message << endl;
}

void processData(const vector<int>& sensorReadings) {
    cout << "Processing " << sensorReadings.size() << " sensor readings: ";
    for (int val : sensorReadings) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    processData(101);
    processData("System Override Active");
    
    vector<int> telemetry = {23, 45, 12, 89};
    processData(telemetry);

    cout << "\n--- Operator Overloading ---" << endl;
    DataPacket packet1("Telemetry Data", 1);
    DataPacket packet2("GPS Coordinates", 2);

    DataPacket combinedPacket = packet1 + packet2;

    cout << packet1 << endl;
    cout << packet2 << endl;
    cout << "Merged: " << combinedPacket << endl;

    return 0;
}
