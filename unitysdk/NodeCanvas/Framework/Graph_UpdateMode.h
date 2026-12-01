#pragma once
#include "unitysdk/unitysdk.h"

namespace NodeCanvas::Framework
{
	inline static constexpr unsigned int Graph_UpdateMode_TypeDefinitionIndex = 30470;

	enum class Graph_UpdateMode : ::System::Int32
	{
		LateUpdate = 1,
		Manual = 3,
		NormalUpdate = 0,
		FixedUpdate = 2,
	};
}
