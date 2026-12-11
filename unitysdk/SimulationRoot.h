#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONROOT_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xAE69060)
#define SIMULATIONROOT_HANDLEDESTROY_OFFSET UNITYSDK_OFFSET(0xAEAA670)
#define SIMULATIONROOT_HANDLEDISABLE_OFFSET UNITYSDK_OFFSET(0xAE69620)
#define SIMULATIONROOT_HANDLEENABLE_OFFSET UNITYSDK_OFFSET(0xAEAA710)
#define SIMULATIONROOT_HANDLEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xAEAA850)
#define SIMULATIONROOT_HANDLELATEUPDATE_OFFSET UNITYSDK_OFFSET(0xAEAA7B0)
#define SIMULATIONROOT_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xAE6A230)
#define SIMULATIONROOT__CTOR_OFFSET UNITYSDK_OFFSET(0xAE69560)

inline static constexpr unsigned int SimulationRoot_TypeDefinitionIndex = 5576;

class SimulationRoot : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void HandleDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEDESTROY_OFFSET))(this);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEENABLE_OFFSET))(this);
	}

	::System::Void HandleDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEDISABLE_OFFSET))(this);
	}

	::System::Void HandleLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLELATEUPDATE_OFFSET))(this);
	}

	::System::Void HandleFixedUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONROOT_HANDLEFIXEDUPDATE_OFFSET))(this);
	}
};
