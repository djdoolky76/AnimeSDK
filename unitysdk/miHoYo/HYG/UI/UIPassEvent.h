#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityEvent; }

#define MIHOYO_HYG_UI_UIPASSEVENT_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xC3FDCE0)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONDRAG_OFFSET UNITYSDK_OFFSET(0xC3FDDF0)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xC3FD750)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xC3FD860)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xC3FDAA0)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xC3FD970)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xC3FDBD0)
#define MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xC3FD640)
#define MIHOYO_HYG_UI_UIPASSEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FDA80)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIPassEvent_TypeDefinitionIndex = 12776;

	class UIPassEvent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Events::UnityEvent* onPointDown; // 0x20
		::UnityEngine::GameObject* _pointerPress; // 0x28
		::UnityEngine::GameObject* _pointerDown; // 0x30
		::System::Boolean hasPassedEvent; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIPASSEVENT_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
