#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int HelpBoxMessageType_TypeDefinitionIndex = 49190;

	enum class HelpBoxMessageType : ::System::Int32
	{
		None = 0,
		Info = 1,
		Warning = 2,
		Error = 3,
	};
}
