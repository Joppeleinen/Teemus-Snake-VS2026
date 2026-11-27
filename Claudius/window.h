#pragma once
#include "SDL.h"
#include <stdexcept>

class window
{
	SDL_Window* ptr_;
public:

	window() {
		ptr_ = SDL_CreateWindow("Base", 0, 0, 0, 0, SDL_WindowFlags::SDL_WINDOW_RESIZABLE);
		if (ptr_ == nullptr)
		{
			throw std::runtime_error(SDL_GetError());
		}
	};

	SDL_Window* getPtr_() {
	
		return ptr_;
	};

	~window() noexcept { SDL_DestroyWindow(ptr_); }
};

