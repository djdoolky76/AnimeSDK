#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int SurfSubsystem_GameState_TypeDefinitionIndex = 65358;

	enum class SurfSubsystem_GameState : ::System::Int32
	{
		Ready = 1,
		Running = 2,
		None = 0,
		Finish = 3,
	};
}
