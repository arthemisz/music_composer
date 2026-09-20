/**here is the initial code */
#include <windows.h>
#include <mmsystem.h>

// Link the winmm library (if using g++, add -lwinmm)
#pragma comment(lib, "winmm.lib")

int main() {
    // Play sound synchronously (pauses program until finished)
    // Replace "path_to_sound.wav" with your actual file path
    PlaySound(TEXT("path_to_sound.wav"), NULL, SND_FILENAME | SND_SYNC);
    
    return 0;
}