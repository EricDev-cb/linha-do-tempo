#include "texture_loader.h"
#include <raylib.h>
GameTextures load_game_textures(void)
{
	GameTextures textures;
	textures.block_textures[1] = LoadTexture("assets/blocks/Grass.PNG");
	textures.block_textures[2] = LoadTexture("assets/blocks/Dirt.PNG");

	return textures;
}

void unload_game_textures(GameTextures textures) 
{
	UnloadTexture(textures.block_textures[1]);
	UnloadTexture(textures.block_textures[2]);


}
