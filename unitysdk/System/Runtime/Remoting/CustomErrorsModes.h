#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int CustomErrorsModes_TypeDefinitionIndex = 42852;

	enum class CustomErrorsModes : ::System::Int32
	{
		On = 0,
		Off = 1,
		RemoteOnly = 2,
	};
}
