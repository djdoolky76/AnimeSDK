#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveGizmosCat_TypeDefinitionIndex = 6942;

	enum class MoveGizmosCat : ::System::Int32
	{
		None = 0,
		Default = 1,
		CommonMove = 2,
		RootMotion = 4,
		NavPath = 8,
		Border = 16,
		JumpBar = 32,
		JumpBarSelectPoint = 64,
		JumpTask = 128,
		JumpMove = 224,
		Cross = 256,
		CrossSelectPoint = 512,
		CrossTask = 1024,
		CrossMove = 1792,
		Movement = 4096,
		Slope = 8192,
		All = 14335,
	};
}
