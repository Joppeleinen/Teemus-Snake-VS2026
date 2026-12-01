#pragma once
#include "SDL.h"
#include <stdexcept>
#include  <string>

class Window
{
	SDL_Window* ptr_;
public:

	Window(std::string title, int x, int y, int w, int h, Uint32 flags) {
		ptr_ = SDL_CreateWindow(title.c_str(), x, y, w, h, flags);
		if (ptr_ == nullptr)
		{
			throw std::runtime_error(SDL_GetError());
		}
	};

	SDL_Window* getPtr_() const noexcept {
	
		return ptr_;
	};

	~Window() noexcept { SDL_DestroyWindow(ptr_); }

	Window(const Window&) = delete;
	Window& operator=(const Window&) = delete;
	Window(const Window&&) = delete;
	Window& operator=(const Window&&) = delete;
};

