#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONMANAGERROOT_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xA992690)
#define NEW_SIMULATIONMANAGERROOT_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xA992800)
#define NEW_SIMULATIONMANAGERROOT_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xA9925F0)
#define NEW_SIMULATIONMANAGERROOT_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xA992740)
#define NEW_SIMULATIONMANAGERROOT_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xA992550)
#define NEW_SIMULATIONMANAGERROOT_HANDLELATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9928A0)
#define NEW_SIMULATIONMANAGERROOT_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA9924B0)
#define NEW_SIMULATIONMANAGERROOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA9927E0)

inline static constexpr unsigned int New_SimulationManagerRoot_TypeDefinitionIndex = 366;

class New_SimulationManagerRoot : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEFIXEDUPDATE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMANAGERROOT_HANDLELATEUPDATE_OFFSET))(this);
	}
};
