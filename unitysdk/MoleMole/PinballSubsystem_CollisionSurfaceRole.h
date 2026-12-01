#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int PinballSubsystem_CollisionSurfaceRole_TypeDefinitionIndex = 69729;

	enum class PinballSubsystem_CollisionSurfaceRole : ::System::Int32
	{
		PaddleBody = 1,
		PaddleEnd = 2,
		Generic = 0,
	};
}
