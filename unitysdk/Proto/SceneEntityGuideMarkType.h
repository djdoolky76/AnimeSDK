#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityGuideMarkType_TypeDefinitionIndex = 30256;

	enum class SceneEntityGuideMarkType : ::System::Int32
	{
		SceneEntityMarkNone = 0,
		SceneEntityMarkGadget = 1,
		SceneEntityMarkNpc = 2,
	};
}
