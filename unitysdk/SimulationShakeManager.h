#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

#define SIMULATIONSHAKEMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA816130)
#define SIMULATIONSHAKEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA816100)
#define SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA816120)

inline static constexpr unsigned int SimulationShakeManager_TypeDefinitionIndex = 3098;

class SimulationShakeManager : public ::SimulationRoot
{
public:
	static ::SimulationShakeManager** StaticGet_instance()
	{
		return (::SimulationShakeManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationShakeManager_TypeDefinitionIndex)->GetStaticField(0xA928, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHAKEMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHAKEMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHAKEMANAGER_HANDLEAWAKE_OFFSET))(this);
	}
};
