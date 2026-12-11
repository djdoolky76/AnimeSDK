#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationCore.h"

class SimulationSet;
class SimulationSetPointTree;
namespace UnityEngine { class ComputeBuffer; }

#define SIMULATIONCOREPOINTTREE_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xB9D44E0)
#define SIMULATIONCOREPOINTTREE_DISAPPEAR_OFFSET UNITYSDK_OFFSET(0xB9D4640)
#define SIMULATIONCOREPOINTTREE_INIT_OFFSET UNITYSDK_OFFSET(0xB9D3FA0)
#define SIMULATIONCOREPOINTTREE_RESETPARAMETER_OFFSET UNITYSDK_OFFSET(0xB9D4780)
#define SIMULATIONCOREPOINTTREE_SETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0xB9D49C0)
#define SIMULATIONCOREPOINTTREE_UPDATE_SIMULATION_FADE_OFFSET UNITYSDK_OFFSET(0xB9D3EC0)
#define SIMULATIONCOREPOINTTREE_UPDATE_SIMULATION_STARTUP_OFFSET UNITYSDK_OFFSET(0xB9D4400)
#define SIMULATIONCOREPOINTTREE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9D45D0)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xB9D43F0)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB9D45C0)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_RESETPARAMETER_OFFSET UNITYSDK_OFFSET(0xB9D4750)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_SETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0xB9D43E0)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_UPDATE_SIMULATION_FADE_OFFSET UNITYSDK_OFFSET(0xB9D4770)
#define SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_UPDATE_SIMULATION_STARTUP_OFFSET UNITYSDK_OFFSET(0xB9D4760)

inline static constexpr unsigned int SimulationCorePointTree_TypeDefinitionIndex = 1089;

class SimulationCorePointTree : public ::SimulationCore
{
public:
	::SimulationSetPointTree* pointMeshSet; // 0x258
	::UnityEngine::ComputeBuffer* pointMeshDataBuffer; // 0x260
	::System::Int32 dispatch; // 0x268

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Void Update_Simulation_Fade()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_UPDATE_SIMULATION_FADE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_INIT_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_SetComputeBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_SETCOMPUTEBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void Update_Simulation_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_UPDATE_SIMULATION_STARTUP_OFFSET))(this);
	}

	::System::Void CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_INIT_OFFSET))(this);
	}

	::System::Void Disappear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_DISAPPEAR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_ResetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_RESETPARAMETER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update_Simulation_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_UPDATE_SIMULATION_STARTUP_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update_Simulation_Fade()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE___IFIXBASEPROXY_UPDATE_SIMULATION_FADE_OFFSET))(this);
	}

	::System::Void ResetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_RESETPARAMETER_OFFSET))(this);
	}

	::System::Void SetComputeBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTTREE_SETCOMPUTEBUFFER_OFFSET))(this);
	}
};
