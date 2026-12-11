#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int ShutdownResult_TypeDefinitionIndex = 46848;

	enum class ShutdownResult : ::System::Int32
	{
		None = 0,
		Success = 1,
		WasConnected = 2,
	};
}
