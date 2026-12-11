#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::JsonGraph
{
	inline static constexpr unsigned int ConnectionType_TypeDefinitionIndex = 17646;

	enum class ConnectionType : ::System::Int32
	{
		FullLine = 0,
		DottedLine = 1,
	};
}
