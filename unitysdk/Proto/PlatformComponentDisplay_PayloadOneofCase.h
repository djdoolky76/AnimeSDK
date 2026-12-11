#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlatformComponentDisplay_PayloadOneofCase_TypeDefinitionIndex = 27762;

	enum class PlatformComponentDisplay_PayloadOneofCase : ::System::Int32
	{
		None = 0,
		Link = 4,
		Task = 5,
		SignIn = 6,
	};
}
