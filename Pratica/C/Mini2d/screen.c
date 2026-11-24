#include <raylib.h>
#include "screen.h"
#include "world_map.h"

void start_screen()
{
	InitWindow(800, 600, "Mini2d");
	SetTargetFPS(30);
	while (!WindowShouldClose()) 
	{
		BeginDrawing();
		ClearBackground(SKYBLUE);
		EndDrawing();
		draw_world();

	}

	CloseWindow();


}
