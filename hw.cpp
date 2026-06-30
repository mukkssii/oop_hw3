#include <iostream>
using namespace std;

class Track {
private:
    char* _title;
    int _duration;

public:
    static int totalTracks;
    Track(const char* title, int duration) : _title{ title ? new char[strlen(title) + 1] : nullptr }
    {
        _duration = duration;
        if (title) {
            strcpy_s(_title, strlen(title) + 1, title);
        }
        totalTracks++;
    }
    ~Track() {
        delete[] _title;
        totalTracks--;
    }
    static void showTotal() {
        cout << "Total tracks: " << totalTracks << endl;
    }
    void play() {
        cout << "Playing: ";
        if (_title) 
        {
            cout << _title << endl;
        }
        cout << _duration << " sec" << endl;
    }
};

int Track::totalTracks = 0;

int main() {
    Track track1("Kittens", 100);
    Track track2("Puppies", 101);
    track1.play();
    track2.play();
    Track::showTotal();




    return 0;
}