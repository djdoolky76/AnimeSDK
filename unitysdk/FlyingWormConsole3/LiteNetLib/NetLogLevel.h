#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib
{
	inline static constexpr unsigned int NetLogLevel_TypeDefinitionIndex = 46667;

	enum class NetLogLevel : ::System::Int32
	{
		Warning = 0,
		Error = 1,
		Trace = 2,
		Info = 3,
	};
}
