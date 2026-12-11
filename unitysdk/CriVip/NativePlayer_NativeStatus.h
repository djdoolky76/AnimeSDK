#pragma once
#include "unitysdk/unitysdk.h"

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_NativeStatus_TypeDefinitionIndex = 46556;

	enum class NativePlayer_NativeStatus : ::System::Int32
	{
		Free = 0,
		Stop = 1,
		Running = 3,
		Error = 5,
	};
}
