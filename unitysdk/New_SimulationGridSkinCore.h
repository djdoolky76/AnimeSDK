#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationBaseCore.h"

class New_SimulationGroupInfo;
class New_SimulationStrandHelper;

#define NEW_SIMULATIONGRIDSKINCORE_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0xBA08B10)
#define NEW_SIMULATIONGRIDSKINCORE_ENABLESTRAND_OFFSET UNITYSDK_OFFSET(0xBA08910)
#define NEW_SIMULATIONGRIDSKINCORE__CTOR_OFFSET UNITYSDK_OFFSET(0xBA08D10)
#define NEW_SIMULATIONGRIDSKINCORE___IFIXBASEPROXY_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0xBA08D30)
#define NEW_SIMULATIONGRIDSKINCORE___IFIXBASEPROXY_ENABLESTRAND_OFFSET UNITYSDK_OFFSET(0xBA08D20)

inline static constexpr unsigned int New_SimulationGridSkinCore_TypeDefinitionIndex = 9619;

class New_SimulationGridSkinCore : public ::New_SimulationBaseCore
{
public:
	::System::Void _ctor(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORE__CTOR_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void EnableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORE_ENABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void DisableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORE_DISABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void __iFixBaseProxy_EnableStrand(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORE___IFIXBASEPROXY_ENABLESTRAND_OFFSET))(this, BB578268137759BE);
	}

	::System::Void __iFixBaseProxy_DisableStrand(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORE___IFIXBASEPROXY_DISABLESTRAND_OFFSET))(this, BB578268137759BE);
	}
};
