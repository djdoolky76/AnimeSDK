#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ChessboardChangeGridType_TypeDefinitionIndex = 54076;

	enum class ChessboardChangeGridType : ::System::Int32
	{
		ResetGrid = 0,
		Diffusion = 3,
		ChangeGridDirectly = 1,
		SinkAllThenRiseAll = 2,
	};
}
