#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationAttachedScriptRoot.h"

class New_SimulationBaseCore;
class New_SimulationGroupInfo;

#define NEW_SIMULATIONBASECORESETTING_CREATECORE_OFFSET UNITYSDK_OFFSET(0x8E75A50)
#define NEW_SIMULATIONBASECORESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0x8E75AF0)

inline static constexpr unsigned int New_SimulationBaseCoreSetting_TypeDefinitionIndex = 21606;

class New_SimulationBaseCoreSetting : public ::New_SimulationAttachedScriptRoot
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORESETTING__CTOR_OFFSET))(this);
	}

	::New_SimulationBaseCore* CreateCore(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONBASECORESETTING_CREATECORE_OFFSET))(this, A09F4DE7B277F2F4);
	}
};
