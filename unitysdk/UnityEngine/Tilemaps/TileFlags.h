#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Tilemaps
{
	inline static constexpr unsigned int TileFlags_TypeDefinitionIndex = 61343;

	enum class TileFlags : ::System::Int32
	{
		None = 0,
		LockColor = 1,
		LockTransform = 2,
		InstantiateGameObjectRuntimeOnly = 4,
		KeepGameObjectRuntimeOnly = 8,
		LockAll = 3,
	};
}
