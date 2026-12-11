#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityEvent; }
namespace miHoYo::HYG::Input { class TouchScreenVirtualGamePad; }
namespace miHoYo::HYG::UI { class UITransitionGroup; }

#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_APPLYCONFIG_OFFSET UNITYSDK_OFFSET(0xA383B40)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_DESCRIBEPOINTER_OFFSET UNITYSDK_OFFSET(0xA382990)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_GET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xA383690)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0xA383920)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xA3839D0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA383740)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA382C00)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xA383A80)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xA382EA0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xA383880)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xA383330)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xA3830E0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_RESETSTATE_OFFSET UNITYSDK_OFFSET(0xA3826D0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_RESETTOUCHSTATE_OFFSET UNITYSDK_OFFSET(0xA3833D0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_SETSELECTTRANSITION_OFFSET UNITYSDK_OFFSET(0xA3836A0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_SETSELECT_OFFSET UNITYSDK_OFFSET(0xA3835F0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_SET_ONCLICK_OFFSET UNITYSDK_OFFSET(0xA383870)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_START_OFFSET UNITYSDK_OFFSET(0xA382770)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xA382DD0)
#define MIHOYO_HYG_INPUT_VIRTUALBUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0xA3828A0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int VirtualButton_TypeDefinitionIndex = 24677;

	class VirtualButton : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::InputSystem::LowLevel::GamepadButton button; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* comboButtons; // 0x28
		::UnityEngine::Events::UnityEvent* m_OnClick; // 0x30
		::miHoYo::HYG::UI::UITransitionGroup* uiStateGroup; // 0x38
		::miHoYo::HYG::Input::TouchScreenVirtualGamePad* _gamePad; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON__CTOR_OFFSET))(this);
		}

		::System::Void ResetState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_RESETSTATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_START_OFFSET))(this);
		}

		static ::System::String* DescribePointer(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::String*(*)(::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_DESCRIBEPOINTER_OFFSET))(F292D0538C50B485);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONENABLE_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void ResetTouchState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_RESETTOUCHSTATE_OFFSET))(this);
		}

		::System::Void SetSelect(::System::Boolean E7AA0186840D805A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_SETSELECT_OFFSET))(this, E7AA0186840D805A);
		}

		::UnityEngine::Events::UnityEvent* get_onClick()
		{
			return ((::UnityEngine::Events::UnityEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_GET_ONCLICK_OFFSET))(this);
		}

		::System::Void SetSelectTransition(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_SETSELECTTRANSITION_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONDISABLE_OFFSET))(this);
		}

		::System::Void set_onClick(::UnityEngine::Events::UnityEvent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityEvent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_SET_ONCLICK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateState(::System::Boolean EDA284BE0366EC08, ::System::String* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_UPDATESTATE_OFFSET))(this, EDA284BE0366EC08, FF234AD3F764F6AB);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnApplicationFocus(::System::Boolean F9D6CE950BDD2FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONAPPLICATIONFOCUS_OFFSET))(this, F9D6CE950BDD2FC4);
		}

		::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void ApplyConfig(::UnityEngine::InputSystem::LowLevel::GamepadButton ABB04845C1E60B87, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* F48B99BC577600F6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::GamepadButton, ::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_VIRTUALBUTTON_APPLYCONFIG_OFFSET))(this, ABB04845C1E60B87, F48B99BC577600F6);
		}
	};
}
