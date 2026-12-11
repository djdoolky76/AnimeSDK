#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationSet.h"

class SimulationCore;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture3D; }

#define SIMULATIONSETPOINTTREE_CREATECORE_OFFSET UNITYSDK_OFFSET(0x9A94C30)
#define SIMULATIONSETPOINTTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x9A94D80)
#define SIMULATIONSETPOINTTREE___IFIXBASEPROXY_CREATECORE_OFFSET UNITYSDK_OFFSET(0x9A94DA0)

inline static constexpr unsigned int SimulationSetPointTree_TypeDefinitionIndex = 2206;

class SimulationSetPointTree : public ::SimulationSet
{
public:
	::UnityEngine::Texture3D* noise3D; // 0x50
	::UnityEngine::ComputeShader* cs_initData; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTTREE__CTOR_OFFSET))(this);
	}

	::SimulationCore* CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTTREE_CREATECORE_OFFSET))(this);
	}

	::SimulationCore* __iFixBaseProxy_CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTTREE___IFIXBASEPROXY_CREATECORE_OFFSET))(this);
	}
};
