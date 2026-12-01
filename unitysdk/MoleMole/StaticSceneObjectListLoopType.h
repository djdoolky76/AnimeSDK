#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int StaticSceneObjectListLoopType_TypeDefinitionIndex = 73223;

	enum class StaticSceneObjectListLoopType : ::System::Int32
	{
		ListOnce = 1,
		ListOnceAndEndPause = 4,
		RadomLoop = 3,
		ListLoop = 0,
		RadomOnce = 2,
	};
}
