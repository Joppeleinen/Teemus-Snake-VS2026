#include "SDL.h"
#include <stdexcept>

class SDLHandler
{
public:
	SDLHandler(unsigned int flags)
	{
		if (SDL_Init(flags) != 0)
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
	SDLHandler(const SDLHandler&&) = delete;
	SDLHandler& operator=(const SDLHandler&&) = delete;
};
