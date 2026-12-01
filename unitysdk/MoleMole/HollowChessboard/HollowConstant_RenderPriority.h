#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int HollowConstant_RenderPriority_TypeDefinitionIndex = 51212;

	enum class HollowConstant_RenderPriority : ::System::Int32
	{
		Default = 0,
		Player = 2,
		NonInteract = 4,
		InteractSecondaryMovie = 6,
		InteractMovie = 5,
		Npc = 1,
		GridEvent = 3,
	};
}
