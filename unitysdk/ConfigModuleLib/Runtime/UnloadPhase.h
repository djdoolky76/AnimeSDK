#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int UnloadPhase_TypeDefinitionIndex = 8487;

	enum class UnloadPhase : ::System::Int32
	{
		GameInsUnLoad = 4,
		Never = 0,
		ChessboardUnLoad = 2,
	};
}
