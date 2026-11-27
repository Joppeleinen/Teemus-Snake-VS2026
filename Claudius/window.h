#pragma once
#include "SDL.h"
#include <stdexcept>

class Window
{
	SDL_Window* ptr_;
public:

	Window() {
		ptr_ = SDL_CreateWindow("Base", 0, 0, 0, 0, SDL_WindowFlags::SDL_WINDOW_RESIZABLE);
		if (ptr_ == nullptr)
		{
			throw std::runtime_error(SDL_GetError());
		}
	};

	SDL_Window* getPtr_() {
	
		return ptr_;
	};

	~Window() noexcept { SDL_DestroyWindow(ptr_); }
};

