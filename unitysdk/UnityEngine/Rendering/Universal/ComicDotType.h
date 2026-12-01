#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ComicDotType_TypeDefinitionIndex = 27076;

	enum class ComicDotType : ::System::Int32
	{
		Custom = 7,
		Quad = 4,
		Star = 5,
		Line = 1,
		Dot = 2,
		Triangle = 3,
		Octagon = 6,
		None = 0,
	};
}
