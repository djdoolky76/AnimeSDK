#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define SIMULATIONFLOWSKY_BF5A29EE7A647326__CTOR_OFFSET UNITYSDK_OFFSET(0xA907F10)

inline static constexpr unsigned int SimulationFlowSky_BF5A29EE7A647326_TypeDefinitionIndex = 3573;

class SimulationFlowSky_BF5A29EE7A647326 : public ::System::Object
{
public:
	::UnityEngine::Vector2 E1EE0FBC1E18D8DE; // 0x10
	::System::Single F117D6EABE60D695; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKY_BF5A29EE7A647326__CTOR_OFFSET))(this);
	}
};
