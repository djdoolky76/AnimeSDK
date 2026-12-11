#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/JoyStickCtrl.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_BEGINDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xC961E20)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ENDDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xC9610D0)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xC961EF0)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xC961D70)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC961590)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0xC961320)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xC961870)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC9614F0)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xC961C90)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xC961640)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0xC961740)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_STOPFAKECAMERA_OFFSET UNITYSDK_OFFSET(0xC9611D0)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK_UPDATEDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xC961940)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK__CTOR_OFFSET UNITYSDK_OFFSET(0xC961840)
#define MIHOYO_HYG_INPUT_FAKEJOYSTICK___IFIXBASEPROXY_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0xC961FA0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int FakeJoyStick_TypeDefinitionIndex = 14992;

	class FakeJoyStick : public ::miHoYo::HYG::Input::JoyStickCtrl
	{
	public:
		::System::Boolean _needUpdateVal; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK__CTOR_OFFSET))(this);
		}

		::System::Void EndDragExternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ENDDRAGEXTERNAL_OFFSET))(this);
		}

		::System::Void OnDragStart(::UnityEngine::Vector2 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDRAGSTART_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONENABLE_OFFSET))(this);
		}

		static ::System::Void StopFakeCamera()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_STOPFAKECAMERA_OFFSET))();
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void ResetTouchState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_RESETTOUCHSTATE_OFFSET))(this);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void BeginDragExternal(::UnityEngine::Vector2 FB5AA0C2D9AFEEF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_BEGINDRAGEXTERNAL_OFFSET))(this, FB5AA0C2D9AFEEF9);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void __iFixBaseProxy_OnDragStart(::UnityEngine::Vector2 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK___IFIXBASEPROXY_ONDRAGSTART_OFFSET))(this, BB578268137759BE);
		}

		::System::Void UpdateDragExternal(::UnityEngine::Vector2 BF443B84ED24A297, ::UnityEngine::Vector2 E1EE0FBC1E18D8DE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FAKEJOYSTICK_UPDATEDRAGEXTERNAL_OFFSET))(this, BF443B84ED24A297, E1EE0FBC1E18D8DE);
		}
	};
}
