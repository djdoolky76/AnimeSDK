#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationSet.h"

class SimulationCore;

#define SIMULATIONSETTREELEAVE_CREATECORE_OFFSET UNITYSDK_OFFSET(0xA268120)
#define SIMULATIONSETTREELEAVE__CTOR_OFFSET UNITYSDK_OFFSET(0xA268270)
#define SIMULATIONSETTREELEAVE___IFIXBASEPROXY_CREATECORE_OFFSET UNITYSDK_OFFSET(0xA268290)

inline static constexpr unsigned int SimulationSetTreeLeave_TypeDefinitionIndex = 24315;

class SimulationSetTreeLeave : public ::SimulationSet
{
public:
	::System::Single enableLeaveIdle; // 0x50
	::System::Single leaveIdleTile; // 0x54
	::System::Single leaveIdleSpeed; // 0x58
	::System::Single leaveIdleScale; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTREELEAVE__CTOR_OFFSET))(this);
	}

	::SimulationCore* CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTREELEAVE_CREATECORE_OFFSET))(this);
	}

	::SimulationCore* __iFixBaseProxy_CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTREELEAVE___IFIXBASEPROXY_CREATECORE_OFFSET))(this);
	}
};
