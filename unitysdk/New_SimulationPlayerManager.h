#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationManagerRoot.h"

namespace System { class Action; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }

#define NEW_SIMULATIONPLAYERMANAGER_GETCAMERA_OFFSET UNITYSDK_OFFSET(0xC86FA60)
#define NEW_SIMULATIONPLAYERMANAGER_GETPLAYER_OFFSET UNITYSDK_OFFSET(0xC86FDD0)
#define NEW_SIMULATIONPLAYERMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC86FEE0)
#define NEW_SIMULATIONPLAYERMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC870050)
#define NEW_SIMULATIONPLAYERMANAGER_UPDATE_GETCAMERA_OFFSET UNITYSDK_OFFSET(0xC86FC80)
#define NEW_SIMULATIONPLAYERMANAGER_UPDATE_GETPLAYER_OFFSET UNITYSDK_OFFSET(0xC86FB70)
#define NEW_SIMULATIONPLAYERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC870130)
#define NEW_SIMULATIONPLAYERMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC86FDB0)
#define NEW_SIMULATIONPLAYERMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xC86FDC0)

inline static constexpr unsigned int New_SimulationPlayerManager_TypeDefinitionIndex = 14588;

class New_SimulationPlayerManager : public ::New_SimulationManagerRoot
{
public:
	static ::New_SimulationPlayerManager** StaticGet_instance()
	{
		return (::New_SimulationPlayerManager**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationPlayerManager_TypeDefinitionIndex)->GetStaticField(0xFB40, 2);
	}
	::UnityEngine::Camera* cam; // 0x20
	::UnityEngine::Transform* playerTrans; // 0x28
	::System::Action* getCameraAction; // 0x30
	::System::Action* getPlayerAction; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Camera* GetCamera()
	{
		return ((::UnityEngine::Camera*(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_GETCAMERA_OFFSET))();
	}

	::System::Void Update_GetPlayer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_UPDATE_GETPLAYER_OFFSET))(this);
	}

	::System::Void Update_GetCamera()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_UPDATE_GETCAMERA_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}

	static ::UnityEngine::Transform* GetPlayer()
	{
		return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_GETPLAYER_OFFSET))();
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONPLAYERMANAGER_HANDLEUPDATE_OFFSET))(this);
	}
};
