#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int WellKnownObjectMode_TypeDefinitionIndex = 43469;

	enum class WellKnownObjectMode : ::System::Int32
	{
		Singleton = 1,
		SingleCall = 2,
	};
}
