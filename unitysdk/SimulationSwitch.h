#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SIMULATIONSWITCH_ISON_OFFSET UNITYSDK_OFFSET(0xCEB5190)
#define SIMULATIONSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB5180)

inline static constexpr unsigned int SimulationSwitch_TypeDefinitionIndex = 16619;

class SimulationSwitch : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSWITCH__CTOR_OFFSET))(this);
	}

	static ::System::Boolean IsOn()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SIMULATIONSWITCH_ISON_OFFSET))();
	}
};
