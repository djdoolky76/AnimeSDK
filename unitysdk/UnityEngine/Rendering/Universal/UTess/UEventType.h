#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int UEventType_TypeDefinitionIndex = 47575;

	enum class UEventType : ::System::Int32
	{
		EVENT_POINT = 0,
		EVENT_END = 1,
		EVENT_START = 2,
	};
}
