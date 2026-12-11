#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationSet.h"

class SimulationCore;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture3D; }

#define SIMULATIONSETPOINTGROUND_CREATECORE_OFFSET UNITYSDK_OFFSET(0xABA2EE0)
#define SIMULATIONSETPOINTGROUND__CTOR_OFFSET UNITYSDK_OFFSET(0xABA2EB0)
#define SIMULATIONSETPOINTGROUND___IFIXBASEPROXY_CREATECORE_OFFSET UNITYSDK_OFFSET(0xABA2ED0)

inline static constexpr unsigned int SimulationSetPointGround_TypeDefinitionIndex = 4393;

class SimulationSetPointGround : public ::SimulationSet
{
public:
	::UnityEngine::Texture3D* noise3D; // 0x50
	::UnityEngine::ComputeShader* cs_initData; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTGROUND__CTOR_OFFSET))(this);
	}

	::SimulationCore* __iFixBaseProxy_CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTGROUND___IFIXBASEPROXY_CREATECORE_OFFSET))(this);
	}

	::SimulationCore* CreateCore()
	{
		return ((::SimulationCore*(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETPOINTGROUND_CREATECORE_OFFSET))(this);
	}
};
