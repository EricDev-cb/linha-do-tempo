#include <raylib.h>
#include "world_map.h"

void draw_chunk(Chunk chunk, GameTextures textures);


void generate_chunk(Chunk *chunk, int chunk_x)
{
	if (y < 30)
	{
		chunk->blocks[y][x] = BLOCK_AIR;
	}
	else if (y == 30)
	{
		chunk->blocks[y][x] = BLOCK_GRASS;
	}
	else
	{
		chunk->blocks[y][x] = BLOCK_DIRT;
	}
}

void draw_chunk(Chunk chunk, GameTextures textures)
{
	if (chunk.block[y][x] == BLOCK_GRASS)
	{
		DrawTexture(textures.grass, 0, 550, WHITE);
	}
	else if (chunk.block[y][x] == BLOCK_DIRT);
}
