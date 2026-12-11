#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveDebugType_TypeDefinitionIndex = 11784;

	enum class MoveDebugType : ::System::UInt32
	{
		None = 0,
		LifeCycle = 1,
		Data = 2,
		Velocity = 4,
		Rotation = 8,
		ATL = 16,
		FeetEffect = 32,
		JumpBar = 64,
		MoveTask = 128,
		Collision = 256,
		MoveMode = 512,
		RootMotion = 1024,
		Phase = 2048,
		All = 2047,
	};
}
