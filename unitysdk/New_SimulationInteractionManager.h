#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

#define NEW_SIMULATIONINTERACTIONMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8E48560)
#define NEW_SIMULATIONINTERACTIONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x8E48530)
#define NEW_SIMULATIONINTERACTIONMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0x8E48550)

inline static constexpr unsigned int New_SimulationInteractionManager_TypeDefinitionIndex = 21504;

class New_SimulationInteractionManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationInteractionManager** StaticGet_instance()
	{
		return (::New_SimulationInteractionManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationInteractionManager_TypeDefinitionIndex)->GetStaticField(0x7D88, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONINTERACTIONMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONINTERACTIONMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONINTERACTIONMANAGER_HANDLEAWAKE_OFFSET))(this);
	}
};
