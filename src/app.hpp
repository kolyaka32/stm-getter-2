#pragma once

#include "imgui/imgui.h"
#include "imgui/backends/imgui_impl_sdl3.h"
#include "imgui/backends/imgui_impl_sdlgpu3.h"


// Main app
class App {
 private:
    SDL_Window* window;
    SDL_GPUDevice* gpu_device;
    
    void loadFont();
    
 protected:
    ImGuiIO* io;
    bool done = false;
    ImVec4 clear_color;

    void checkClose();
    void render();
    // Required to impement in child class
    virtual void update();
    virtual void checkEvents();
    
 public:
    App();
    ~App();
    void start();
};
