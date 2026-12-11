#pragma once
#include "unitysdk/unitysdk.h"

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_Status_TypeDefinitionIndex = 46554;

	enum class NativePlayer_Status : ::System::Int32
	{
		Stop = 0,
		Playing = 1,
		Error = 2,
	};
}
