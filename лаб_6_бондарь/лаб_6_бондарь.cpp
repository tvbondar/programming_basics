// лабораторная_6_Бондарь 1132246711 задание 4
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

const int MAX_JOKES = 100;

struct Joke {
    string topic;
    string text;
};

int loadJokes(Joke jokes[], int& count, const string& filename) {
    ifstream file(filename);
    count = 0;

    if (file.is_open()) {
        string line;
        while (getline(file, line) && count < MAX_JOKES) {
            int colonPos = line.find(':');
            if (colonPos != string::npos) {
                jokes[count].topic = line.substr(0, colonPos);
                jokes[count].text = line.substr(colonPos + 2);
                count++;
            }
        }
        file.close();
    }
    else {
        cout << "Error opening file: " << filename << endl;
    }
    return count;
}

void saveJokes(const Joke jokes[], int count, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (int i = 0; i < count; i++) {
            file << jokes[i].topic << ": " << jokes[i].text << endl;
        }
        file.close();
        cout << "Jokes saved to file." << endl;
    }
    else {
        cout << "Error writing to file: " << filename << endl;
    }
}

int main() {
    setlocale(LC_ALL, "");
    const string filename = "jokes.txt";
    Joke jokes[MAX_JOKES];
    int jokeCount = 0;

    jokeCount = loadJokes(jokes, jokeCount, filename);

    string requestedTopic;
    while (true) {
        cout << "Enter topic to request jokes or 'add' to add a joke, or 'exit' to quit: ";
        getline(cin, requestedTopic);

        if (requestedTopic == "exit") {
            break;
        }
        else if (requestedTopic == "add") {
            if (jokeCount < MAX_JOKES) {
                cout << "Enter joke topic: ";
                getline(cin, jokes[jokeCount].topic);
                cout << "Enter joke text: ";
                getline(cin, jokes[jokeCount].text);
                jokeCount++;
                cout << "Joke added!" << endl;
            }
            else {
                cout << "Joke database is full!" << endl;
            }
        }
        else {
            bool found = false;
            for (int i = 0; i < jokeCount; ++i) {
                if (jokes[i].topic == requestedTopic) {
                    cout << jokes[i].topic << ": " << jokes[i].text << endl;
                    found = true;
                }
            }
            if (!found) {
                cout << "No jokes found for that topic." << endl;
            }
        }
    }

    saveJokes(jokes, jokeCount, filename);
    return 0;
}
