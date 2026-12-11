#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationCore.h"

class SimulationSet;
class SimulationSetPointGround;
namespace UnityEngine { class ComputeBuffer; }

#define SIMULATIONCOREPOINTGROUND_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xB76AE60)
#define SIMULATIONCOREPOINTGROUND_DISAPPEAR_OFFSET UNITYSDK_OFFSET(0xB76B1C0)
#define SIMULATIONCOREPOINTGROUND_INIT_OFFSET UNITYSDK_OFFSET(0xB76A9A0)
#define SIMULATIONCOREPOINTGROUND_RESETPARAMETER_OFFSET UNITYSDK_OFFSET(0xB76A760)
#define SIMULATIONCOREPOINTGROUND_SETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0xB76AF50)
#define SIMULATIONCOREPOINTGROUND_UPDATE_SIMULATION_FADE_OFFSET UNITYSDK_OFFSET(0xB76B300)
#define SIMULATIONCOREPOINTGROUND_UPDATE_SIMULATION_STARTUP_OFFSET UNITYSDK_OFFSET(0xB76B0E0)
#define SIMULATIONCOREPOINTGROUND__CTOR_OFFSET UNITYSDK_OFFSET(0xB76ADF0)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET UNITYSDK_OFFSET(0xB76AF40)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB76ADE0)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_RESETPARAMETER_OFFSET UNITYSDK_OFFSET(0xB76B0D0)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_SETCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0xB76B2D0)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_UPDATE_SIMULATION_FADE_OFFSET UNITYSDK_OFFSET(0xB76B2E0)
#define SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_UPDATE_SIMULATION_STARTUP_OFFSET UNITYSDK_OFFSET(0xB76B2F0)

inline static constexpr unsigned int SimulationCorePointGround_TypeDefinitionIndex = 8693;

class SimulationCorePointGround : public ::SimulationCore
{
public:
	::SimulationSetPointGround* pointMeshSet; // 0x258
	::UnityEngine::ComputeBuffer* pointMeshDataBuffer; // 0x260
	::System::Int32 dispatch; // 0x268

	::System::Void _ctor(::SimulationSet* EDED56E235519A4C)
	{
		return ((::System::Void(*)(::PVOID, ::SimulationSet*))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND__CTOR_OFFSET))(this, EDED56E235519A4C);
	}

	::System::Void ResetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_RESETPARAMETER_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_INIT_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_INIT_OFFSET))(this);
	}

	::System::Void CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_CleanUpBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_CLEANUPBUFFER_OFFSET))(this);
	}

	::System::Void SetComputeBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_SETCOMPUTEBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_ResetParameter()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_RESETPARAMETER_OFFSET))(this);
	}

	::System::Void Update_Simulation_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_UPDATE_SIMULATION_STARTUP_OFFSET))(this);
	}

	::System::Void Disappear()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_DISAPPEAR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_SetComputeBuffer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_SETCOMPUTEBUFFER_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update_Simulation_Fade()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_UPDATE_SIMULATION_FADE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_Update_Simulation_Startup()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND___IFIXBASEPROXY_UPDATE_SIMULATION_STARTUP_OFFSET))(this);
	}

	::System::Void Update_Simulation_Fade()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONCOREPOINTGROUND_UPDATE_SIMULATION_FADE_OFFSET))(this);
	}
};
