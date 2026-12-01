#pragma once

#include "SDL.h"
#include "window.h"
class Renderer
{
	SDL_Renderer* renderer;
public:
	Renderer(const Window& w){
		renderer = SDL_CreateRenderer(w.getPtr_(), -1, SDL_RendererFlags::SDL_RENDERER_ACCELERATED);
		if (renderer == nullptr)
		{
			throw std::runtime_error(SDL_GetError());
		}
	};

	SDL_Renderer* get() const noexcept {
		return renderer;
	};

	~Renderer() noexcept { SDL_DestroyRenderer(renderer); };

	Renderer(const Renderer&) = delete;
	Renderer& operator=(const Renderer&) = delete;
	Renderer(const Renderer&&) = delete;
	Renderer& operator=(const Renderer&&) = delete;

};


