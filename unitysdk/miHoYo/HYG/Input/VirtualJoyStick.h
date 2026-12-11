#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/JoyStickCtrl.h"

namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::Input { class TouchScreenVirtualGamePad; }

#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_BEGINDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xD20DB80)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ENDDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xD20DAD0)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ENDDRAGINTERNAL_OFFSET UNITYSDK_OFFSET(0xD20D0C0)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_GET_FIXEDMODEENABLED_OFFSET UNITYSDK_OFFSET(0xD20D600)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ISFIXEDMODEACTIVE_OFFSET UNITYSDK_OFFSET(0xD20D720)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xD20E1E0)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xD20DA20)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD20D450)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONDRAG_OFFSET UNITYSDK_OFFSET(0xD20D610)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD20CB80)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xD20DE70)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xD20CFF0)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0xD20D860)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_SETVISUALONLY_OFFSET UNITYSDK_OFFSET(0xD20D280)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_SET_FIXEDMODEENABLED_OFFSET UNITYSDK_OFFSET(0xD20D270)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATEDRAGEXTERNAL_OFFSET UNITYSDK_OFFSET(0xD20D380)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0xD20CD60)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATE_OFFSET UNITYSDK_OFFSET(0xD20CE40)
#define MIHOYO_HYG_INPUT_VIRTUALJOYSTICK__CTOR_OFFSET UNITYSDK_OFFSET(0xD20D830)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int VirtualJoyStick_TypeDefinitionIndex = 17641;

	class VirtualJoyStick : public ::miHoYo::HYG::Input::JoyStickCtrl
	{
	public:
		static ::System::Boolean* StaticGet__FixedModeEnabled_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(VirtualJoyStick_TypeDefinitionIndex)->GetStaticField(0x8C2C, 1);
		}
		// static const ::System::Int32 ExternalPointerId = -0x80000000; // 0x0
		::UnityEngine::InputSystem::LowLevel::GamepadButton stick; // 0x80
		::System::Boolean _visualOnly; // 0x84
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Input::TouchScreenVirtualGamePad* _gamePad; // 0x88
		::System::Boolean _needUpdateVal; // 0x90
		::System::Byte _padding1[0x3];
		::System::Int32 activePointId; // 0x94
		::UnityEngine::Vector2 _externalCenterPosition; // 0x98
		::System::Boolean _isFixedDragging; // 0xA0
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector2 _fixedCenterScreenPosition; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATE_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void UpdateValue(::UnityEngine::Vector2 B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATEVALUE_OFFSET))(this, B46EDD121193FFAE);
		}

		::System::Void EndDragInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ENDDRAGINTERNAL_OFFSET))(this);
		}

		static ::System::Void set_FixedModeEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_SET_FIXEDMODEENABLED_OFFSET))(E195662459BB85EA);
		}

		::System::Void SetVisualOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_SETVISUALONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateDragExternal(::UnityEngine::Vector2 FF7F838EC934B442)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_UPDATEDRAGEXTERNAL_OFFSET))(this, FF7F838EC934B442);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONDISABLE_OFFSET))(this);
		}

		static ::System::Boolean get_FixedModeEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_GET_FIXEDMODEENABLED_OFFSET))();
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Boolean IsFixedModeActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ISFIXEDMODEACTIVE_OFFSET))(this);
		}

		::System::Void ResetTouchState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_RESETTOUCHSTATE_OFFSET))(this);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void EndDragExternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ENDDRAGEXTERNAL_OFFSET))(this);
		}

		::System::Boolean BeginDragExternal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_BEGINDRAGEXTERNAL_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALJOYSTICK_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}
	};
}
