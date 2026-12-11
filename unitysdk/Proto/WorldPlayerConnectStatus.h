#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldPlayerConnectStatus_TypeDefinitionIndex = 37103;

	enum class WorldPlayerConnectStatus : ::System::Int32
	{
		AtHome = 0,
		Outing = 1,
		Offline = 2,
	};
}
