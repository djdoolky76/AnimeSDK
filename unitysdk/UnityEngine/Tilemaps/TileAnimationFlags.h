#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileAnimationFlags_TypeDefinitionIndex = 61350;

	enum class TileAnimationFlags : ::System::Int32
	{
		None = 0,
		LoopOnce = 1,
		PauseAnimation = 2,
		UpdatePhysics = 4,
	};
}
