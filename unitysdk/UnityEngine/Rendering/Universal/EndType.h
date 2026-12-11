#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int EndType_TypeDefinitionIndex = 48386;

	enum class EndType : ::System::Int32
	{
		etClosedPolygon = 0,
		etClosedLine = 1,
	};
}
