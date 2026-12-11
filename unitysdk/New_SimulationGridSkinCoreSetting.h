#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationBaseCoreSetting.h"

class New_SimulationBaseCore;
class New_SimulationGroupInfo;

#define NEW_SIMULATIONGRIDSKINCORESETTING_CREATECORE_OFFSET UNITYSDK_OFFSET(0xC976D70)
#define NEW_SIMULATIONGRIDSKINCORESETTING__CTOR_OFFSET UNITYSDK_OFFSET(0xC976E60)
#define NEW_SIMULATIONGRIDSKINCORESETTING___IFIXBASEPROXY_CREATECORE_OFFSET UNITYSDK_OFFSET(0xC976D60)

inline static constexpr unsigned int New_SimulationGridSkinCoreSetting_TypeDefinitionIndex = 15041;

class New_SimulationGridSkinCoreSetting : public ::New_SimulationBaseCoreSetting
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORESETTING__CTOR_OFFSET))(this);
	}

	::New_SimulationBaseCore* __iFixBaseProxy_CreateCore(::New_SimulationGroupInfo* BB578268137759BE)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORESETTING___IFIXBASEPROXY_CREATECORE_OFFSET))(this, BB578268137759BE);
	}

	::New_SimulationBaseCore* CreateCore(::New_SimulationGroupInfo* A09F4DE7B277F2F4)
	{
		return ((::New_SimulationBaseCore*(*)(::PVOID, ::New_SimulationGroupInfo*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONGRIDSKINCORESETTING_CREATECORE_OFFSET))(this, A09F4DE7B277F2F4);
	}
};
