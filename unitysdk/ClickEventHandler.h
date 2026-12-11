#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define CLICKEVENTHANDLER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xB4C1F70)
#define CLICKEVENTHANDLER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xB4C21B0)
#define CLICKEVENTHANDLER_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xB4C1CB0)
#define CLICKEVENTHANDLER_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xB4C20D0)
#define CLICKEVENTHANDLER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xB4C1E60)
#define CLICKEVENTHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB4C1D90)
#define CLICKEVENTHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4C1F60)
#define CLICKEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C1F40)

inline static constexpr unsigned int ClickEventHandler_TypeDefinitionIndex = 7610;

class ClickEventHandler : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Single* StaticGet_DoubleClickInterval()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ClickEventHandler_TypeDefinitionIndex)->GetStaticField(0x7DB8, 1);
	}
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onClick; // 0x20
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onDoubleClick; // 0x28
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onPointEnter; // 0x30
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onPointExit; // 0x38
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onPointDown; // 0x40
	::System::Action_2<::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::GameObject*>* onPointUp; // 0x48
	::System::Single leftDoubleClickDuration; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER__CCTOR_OFFSET))();
	}

	::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_UPDATE_OFFSET))(this);
	}

	::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + CLICKEVENTHANDLER_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
	}
};
