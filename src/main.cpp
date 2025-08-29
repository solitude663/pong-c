#include <SDL3/SDL.h>
#include <stdio.h>

#include <base_inc.h>
#include <base_inc.cpp>

int main(void)
{
	i32 window_width = 800,
		window_height = 600;
	
	SDL_Window* window = 0;
	SDL_Renderer* renderer = 0;
	SDL_CreateWindowAndRenderer("Pong C", window_width, window_height, 0,
								&window, &renderer);

	b32 running = true;
	while(running)
	{
		SDL_Event event;
		while (SDL_PollEvent(&event))
		{
            if(event.type == SDL_EVENT_QUIT)
			{
                running = 0; // Set flag to exit the loop
            }
        }
		
		SDL_SetRenderDrawColor(renderer, 33, 33, 50, 255);
		SDL_RenderClear(renderer);
	  
		SDL_SetRenderDrawColor(renderer, 100, 33, 50, 255);
		SDL_FRect rect = {
			30, 0, 20, 130
		};
		SDL_RenderFillRect(renderer, &rect);

		rect = SDL_FRect {
			(f32)(window_width - 50), 0, 20, 130
		};
		SDL_RenderFillRect(renderer, &rect);

		SDL_RenderPresent(renderer);
	}

	SDL_DestroyRenderer(renderer);
	SDL_DestroyWindow(window);
	
	return 0;
}
