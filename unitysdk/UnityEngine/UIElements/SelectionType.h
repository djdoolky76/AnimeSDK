#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SelectionType_TypeDefinitionIndex = 49460;

	enum class SelectionType : ::System::Int32
	{
		None = 0,
		Single = 1,
		Multiple = 2,
	};
}
