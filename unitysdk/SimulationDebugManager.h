#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

namespace UnityEngine { class GameObject; }

#define SIMULATIONDEBUGMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xD4DEB30)
#define SIMULATIONDEBUGMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DEF10)
#define SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xD4DEF00)

inline static constexpr unsigned int SimulationDebugManager_TypeDefinitionIndex = 18829;

class SimulationDebugManager : public ::SimulationRoot
{
public:
	::UnityEngine::GameObject* go; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDEBUGMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDEBUGMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONDEBUGMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}
};
