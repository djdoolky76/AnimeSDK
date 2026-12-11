#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Reflection
{
	inline static constexpr unsigned int EventAttributes_TypeDefinitionIndex = 43014;

	enum class EventAttributes : ::System::Int32
	{
		None = 0,
		SpecialName = 512,
		RTSpecialName = 1024,
		ReservedMask = 1024,
	};
}
