#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationBaseCoreSetting.h"

class New_SimulationBaseCore;
class New_SimulationGroupInfo;

#define NEW_SIMULATIONSIMPLESKINCORESETTING_CREATECORE_OFFSET UNITYSDK_OFFSET(0xA164C80)
#define NEW_SIMULATIONSIMPLESKINCORESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA164C60)
#define NEW_SIMULATIONSIMPLESKINCORESETTING___IFIXBASEPROXY_CREATECORE_OFFSET UNITYSDK_OFFSET(0xA164D70)

inline static constexpr unsigned int New_SimulationSimpleSkinCoreSetting_TypeDefinitionIndex = 23964;

class New_SimulationSimpleSkinCoreSetting : public ::New_SimulationBaseCoreSetting
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORESETTING__CTOR_OFFSET))(this);
	}

	::New_SimulationBaseCore* CreateCore(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORESETTING_CREATECORE_OFFSET))(this, A09F4DE7B277F2F4);
	}

	::New_SimulationBaseCore* __iFixBaseProxy_CreateCore(::New_SimulationGroupInfo* BB578268137759BE)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSIMPLESKINCORESETTING___IFIXBASEPROXY_CREATECORE_OFFSET))(this, BB578268137759BE);
	}
};
