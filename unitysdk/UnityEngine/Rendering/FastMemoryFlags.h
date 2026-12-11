#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FastMemoryFlags_TypeDefinitionIndex = 52392;

	enum class FastMemoryFlags : ::System::Int32
	{
		None = 0,
		SpillTop = 1,
		SpillBottom = 2,
	};
}
