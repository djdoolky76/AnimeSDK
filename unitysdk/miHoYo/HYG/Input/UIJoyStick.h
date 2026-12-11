#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/JoyStickCtrl.h"

namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class UIJoyStick_JoyStickChangedEvent; }

#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x8DC80B0)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x8DC7D00)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8DC7630)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0x8DC7DB0)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0x8DC7FE0)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8DC77E0)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x8DC8160)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x8DC7B50)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0x8DC7490)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0x8DC73C0)
#define MIHOYO_HYG_INPUT_UIJOYSTICK_UPDATE_OFFSET UNITYSDK_OFFSET(0x8DC7990)
#define MIHOYO_HYG_INPUT_UIJOYSTICK__CTOR_OFFSET UNITYSDK_OFFSET(0x8DC7330)
#define MIHOYO_HYG_INPUT_UIJOYSTICK___IFIXBASEPROXY_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0x8DC7320)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UIJoyStick_TypeDefinitionIndex = 21302;

	class UIJoyStick : public ::miHoYo::HYG::Input::JoyStickCtrl
	{
	public:
		::UnityEngine::Vector2 val; // 0x80
		::miHoYo::HYG::Input::UIJoyStick_JoyStickChangedEvent* onJoyStickChanged; // 0x88
		::System::Boolean _needUpdateVal; // 0x90
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 centerPos; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDragStart(::UnityEngine::Vector2 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK___IFIXBASEPROXY_ONDRAGSTART_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UpdateValue(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_UPDATEVALUE_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void ResetTouchState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_RESETTOUCHSTATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_UPDATE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void OnDragStart(::UnityEngine::Vector2 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONDRAGSTART_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}
	};
}
