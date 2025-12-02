#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Song {
    char name[50];
    struct Song* next;
    struct Song* prev;
};

struct Song* head = NULL;
struct Song* current = NULL;

// Add song at end
void addSong(char name[]) {
    struct Song* s = (struct Song*)malloc(sizeof(struct Song));
    strcpy(s->name, name);
    s->next = NULL;
    s->prev = NULL;

    if (head == NULL) {
        head = current = s;
        return;
    }

    struct Song* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = s;
    s->prev = temp;
}

// Delete current song
void deleteSong() {
    if (current == NULL) return;

    struct Song* temp = current;

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    current = temp->next;  // move forward
    free(temp);

    if (current == NULL)
        current = head;  // if last song deleted
}

// Move next
void nextSong() {
    if (current != NULL && current->next != NULL)
        current = current->next;
}

// Move previous
void prevSong() {
    if (current != NULL && current->prev != NULL)
        current = current->prev;
}

// Display playlist
void displayPlaylist() {
    struct Song* temp = head;
    printf("\nPlaylist:\n");
    while (temp != NULL) {
        if (temp == current)
            printf("-> %s (CURRENT)\n", temp->name);
        else
            printf("   %s\n", temp->name);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    addSong("Song A");
    addSong("Song B");
    addSong("Song C");
    addSong("Song D");

    printf("Initial playlist:");
    displayPlaylist();

    printf("Moving to next song...\n");
    nextSong();
    displayPlaylist();

    printf("Deleting current song...\n");
    deleteSong();
    displayPlaylist();

    printf("Moving to previous song...\n");
    prevSong();
    displayPlaylist();

    return 0;
}
