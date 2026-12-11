#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONPOINTMESHMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x9D7E2A0)
#define SIMULATIONPOINTMESHMANAGER_MAKEDISAPPEAR_OFFSET UNITYSDK_OFFSET(0x9D7E350)
#define SIMULATIONPOINTMESHMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x9D7E650)
#define SIMULATIONPOINTMESHMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x9D7E340)

inline static constexpr unsigned int SimulationPointMeshManager_TypeDefinitionIndex = 22961;

class SimulationPointMeshManager : public ::SimulationRoot
{
public:
	static ::SimulationPointMeshManager** StaticGet_instance()
	{
		return (::SimulationPointMeshManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationPointMeshManager_TypeDefinitionIndex)->GetStaticField(0x9218, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	static ::System::Void MakeDisappear(::UnityEngine::GameObject* BE688BEEBC74A929)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + SIMULATIONPOINTMESHMANAGER_MAKEDISAPPEAR_OFFSET))(BE688BEEBC74A929);
	}
};
