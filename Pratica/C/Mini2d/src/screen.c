#include <raylib.h>
#include "screen.h"
#include "world_map.h"
#include "texture_loader.h"
void start_screen()
{
	InitWindow(800, 600, "Mini2d");
	SetTargetFPS(30);
	GameTextures textures = load_game_textures();
	while (!WindowShouldClose())
		{
		BeginDrawing();
		DrawTexture(textures.grass, 0, 550, WHITE);
		ClearBackground(SKYBLUE);
		EndDrawing();
		draw_world();

	}

	unload_game_textures(textures);

	CloseWindow();


}

