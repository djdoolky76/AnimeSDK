#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int PenEventType_TypeDefinitionIndex = 61300;

	enum class PenEventType : ::System::Int32
	{
		NoContact = 0,
		PenDown = 1,
		PenUp = 2,
	};
}
