#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterReason_TypeDefinitionIndex = 32289;

	enum class EnterReason : ::System::Int32
	{
		None = 0,
		Login = 1,
		InstanceReplay = 2,
		InstanceEnter = 3,
		InstanceQuit = 4,
		Gm = 5,
		Muip = 6,
		ForceQuitScene = 7,
		TransportPoint = 8,
		WaypointRevive = 9,
		EncounterEnd = 10,
		StarRegionOption = 11,
	};
}
