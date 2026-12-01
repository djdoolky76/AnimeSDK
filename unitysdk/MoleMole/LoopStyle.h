#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int LoopStyle_TypeDefinitionIndex = 96596;

	enum class LoopStyle : ::System::Int32
	{
		Once = 0,
		PingPong = 2,
		Loop = 1,
	};
}
