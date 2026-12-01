#include "SDL.h"
#include <stdexcept>

class SDLHandler
{
public:
	SDLHandler()
	{
		if (SDL_Init(SDL_INIT_EVERYTHING) != 0)
		{
			throw std::runtime_error(SDL_GetError());
		}
	}
	~SDLHandler()
	{
		SDL_Quit();
	}
	
	SDLHandler(const SDLHandler&) = delete;
	SDLHandler& operator=(const SDLHandler&) = delete;
};
