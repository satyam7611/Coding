#include <stdio.h>
#include <portaudio.h>

int main() {
    PaError err = Pa_Initialize();
    if (err != paNoError) {
        printf("PortAudio error: %s\n", Pa_GetErrorText(err));
        return -1;
    }
    printf("PortAudio initialized successfully!\n");
    Pa_Terminate();
    return 0;
}
