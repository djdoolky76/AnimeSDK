#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_Operation_DetailOneofCase_TypeDefinitionIndex = 37922;

	enum class SceneUgcEntityOperations_Types_Operation_DetailOneofCase : ::System::Int32
	{
		None = 0,
		PlaceItemOnGround = 1,
		PutAwayEntity = 3,
		DetachEntityFromScene = 4,
		DetachedEntityToScene = 5,
		UpdateEntity = 6,
	};
}
