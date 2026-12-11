#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationBaseCore.h"

class New_SimulationGroupInfo;
class New_SimulationStrandHelper;

#define NEW_SIMULATIONSIMPLESKINCORE_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0x85A76A0)
#define NEW_SIMULATIONSIMPLESKINCORE_ENABLESTRAND_OFFSET UNITYSDK_OFFSET(0x85A78B0)
#define NEW_SIMULATIONSIMPLESKINCORE__CTOR_OFFSET UNITYSDK_OFFSET(0x85A7AC0)
#define NEW_SIMULATIONSIMPLESKINCORE___IFIXBASEPROXY_DISABLESTRAND_OFFSET UNITYSDK_OFFSET(0x85A7AB0)
#define NEW_SIMULATIONSIMPLESKINCORE___IFIXBASEPROXY_ENABLESTRAND_OFFSET UNITYSDK_OFFSET(0x85A78A0)

inline static constexpr unsigned int New_SimulationSimpleSkinCore_TypeDefinitionIndex = 97;

class New_SimulationSimpleSkinCore : public ::New_SimulationBaseCore
{
public:
	::System::Void _ctor(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORE__CTOR_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::System::Void DisableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORE_DISABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void __iFixBaseProxy_EnableStrand(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORE___IFIXBASEPROXY_ENABLESTRAND_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EnableStrand(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORE_ENABLESTRAND_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void __iFixBaseProxy_DisableStrand(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORE___IFIXBASEPROXY_DISABLESTRAND_OFFSET))(this, BB578268137759BE);
	}
};
