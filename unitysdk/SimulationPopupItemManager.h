#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define SIMULATIONPOPUPITEMMANAGER_ADDCALIN_1_OFFSET UNITYSDK_OFFSET(0xC6A1E90)
#define SIMULATIONPOPUPITEMMANAGER_ADDCALIN_OFFSET UNITYSDK_OFFSET(0xC6A1D60)
#define SIMULATIONPOPUPITEMMANAGER_ADDREGULAR_1_OFFSET UNITYSDK_OFFSET(0xC6A1C50)
#define SIMULATIONPOPUPITEMMANAGER_ADDREGULAR_OFFSET UNITYSDK_OFFSET(0xC6A18E0)
#define SIMULATIONPOPUPITEMMANAGER_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC6A21C0)
#define SIMULATIONPOPUPITEMMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A21A0)
#define SIMULATIONPOPUPITEMMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET UNITYSDK_OFFSET(0xC6A2260)

inline static constexpr unsigned int SimulationPopupItemManager_TypeDefinitionIndex = 13750;

class SimulationPopupItemManager : public ::SimulationRoot
{
public:
	static ::SimulationPopupItemManager** StaticGet_instance()
	{
		return (::SimulationPopupItemManager**)Il2CppClass::FromTypeDefinitionIndex(SimulationPopupItemManager_TypeDefinitionIndex)->GetStaticField(0xF728, 2);
	}
	::System::Single forceMin; // 0x20
	::System::Single forceMax; // 0x24
	::System::Single forceRadius; // 0x28
	::System::Single upwardModifier; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER__CTOR_OFFSET))(this);
	}

	static ::System::Void AddRegular(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::System::Single AFAC1FD2D5B798CA, ::System::Single A0C49BF8AC66EF62, ::System::Single EA5B1B3AFC34FA13)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER_ADDREGULAR_OFFSET))(BE688BEEBC74A929, BCE7ABB9696C7107, AFAC1FD2D5B798CA, A0C49BF8AC66EF62, EA5B1B3AFC34FA13);
	}

	static ::System::Void AddRegular_1(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Vector3 BCE7ABB9696C7107)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER_ADDREGULAR_1_OFFSET))(BE688BEEBC74A929, BCE7ABB9696C7107);
	}

	static ::System::Void AddCalin(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Transform* AB222E028179C029, ::System::Action* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Action*))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER_ADDCALIN_OFFSET))(BE688BEEBC74A929, BCE7ABB9696C7107, AB222E028179C029, B3D271288425E9AB);
	}

	static ::System::Void AddCalin_1(::UnityEngine::GameObject* BE688BEEBC74A929, ::UnityEngine::Vector3 BCE7ABB9696C7107, ::UnityEngine::Transform* AB222E028179C029, ::System::Action* B3D271288425E9AB, ::System::Single AFAC1FD2D5B798CA, ::System::Single A0C49BF8AC66EF62, ::System::Single EA5B1B3AFC34FA13)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Transform*, ::System::Action*, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER_ADDCALIN_1_OFFSET))(BE688BEEBC74A929, BCE7ABB9696C7107, AB222E028179C029, B3D271288425E9AB, AFAC1FD2D5B798CA, A0C49BF8AC66EF62, EA5B1B3AFC34FA13);
	}

	::System::Void HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER_HANDLEAWAKE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleAwake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONPOPUPITEMMANAGER___IFIXBASEPROXY_HANDLEAWAKE_OFFSET))(this);
	}
};
