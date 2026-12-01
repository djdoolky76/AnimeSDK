#pragma once
#include "unitysdk/unitysdk.h"

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int LoadPhase_TypeDefinitionIndex = 8359;

	enum class LoadPhase : ::System::Int32
	{
		None = 0,
		ChessboardLoad = 2,
		GameInsLoad_Battle = 4,
		LoginLoading = 1,
		GameInsLoad_Safe = 8,
	};
}
