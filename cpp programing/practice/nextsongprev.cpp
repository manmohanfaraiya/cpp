#include <iostream>
using namespace std;


struct Song {
    string name;
    Song* prev;
    Song* next;
};

Song* head = NULL;
Song* tail = NULL;
Song* current = NULL;

void addSong(string songName) {
    Song* newSong = new Song();
    newSong->name = songName;
    newSong->prev = NULL;
    newSong->next = NULL;

    if (head == NULL) {
        head = tail = current = newSong;
    } else {
        tail->next = newSong;
        newSong->prev = tail;
        tail = newSong;
    }
}


void playCurrent() {
    if (current != NULL)
        cout << "▶ Playing: " << current->name << endl;
    else
        cout << "No song available\n";
}

void playNext() {
    if (current != NULL && current->next != NULL) {
        current = current->next;
        playCurrent();
    } else {
        cout << "⛔ No next song\n";
    }
}

void playPrevious() {
    if (current != NULL && current->prev != NULL) {
        current = current->prev;
        playCurrent();
    } else {
        cout << "⛔ No previous song\n";
    }
}


void showPlaylist() {
    Song* temp = head;
    cout << "\n🎶 Playlist:\n";
    while (temp != NULL) {
        cout << temp->name << " <-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    int n ;
    cout<<" enter the total song :";
    cin>>n;
    string name;
    for(int i = 0 ; i <=n ; i++){
        getline(cin, name);
        addSong(name);
    }



    showPlaylist();

    playCurrent();   
    playNext();     
    playNext();      
    playPrevious();  

    return 0;
}
