#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GizmosCat_TypeDefinitionIndex = 9145;

	enum class GizmosCat : ::System::Int32
	{
		Move = 1,
		Animation = 2,
		Gameplay = 4,
		IK = 8,
		Camera = 16,
		Interaction = 32,
		AI = 64,
		All = -1,
	};
}
