#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int HackObjectType_TypeDefinitionIndex = 78649;

	enum class HackObjectType : ::System::Int32
	{
		GiantMech = 6,
		Monster = 1,
		NPC = 0,
		UAV = 4,
		Camera = 3,
		LittleRobot = 5,
		Gadget = 2,
		None = 99,
	};
}
