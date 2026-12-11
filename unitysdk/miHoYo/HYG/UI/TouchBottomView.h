#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xCA80760)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONDRAG_OFFSET UNITYSDK_OFFSET(0xCA800E0)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xCA802E0)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xCA7FD70)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xCA7FE10)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xCA808D0)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_START_OFFSET UNITYSDK_OFFSET(0xCA805B0)
#define MIHOYO_HYG_UI_TOUCHBOTTOMVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xCA80B00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TouchBottomView_TypeDefinitionIndex = 1554;

	class TouchBottomView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::RectTransform* slideScreenRect; // 0x20
		::UnityEngine::RectTransform* backScreenRect; // 0x28
		::System::Boolean _isBackScreenEnable; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 pressDownPos; // 0x34
		::System::Single pressTime; // 0x3C
		::UnityEngine::Camera* uiCam; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_START_OFFSET))(this);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TOUCHBOTTOMVIEW_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}
	};
}
