#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DispatchMode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusChangeDirection; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { class IFocusRing; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTOGRABFOCUS_OFFSET UNITYSDK_OFFSET(0x151BC120)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTORELEASEFOCUS_OFFSET UNITYSDK_OFFSET(0x151BCB00)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_BLURLASTFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151BC2F0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_BLUR_OFFSET UNITYSDK_OFFSET(0x151BD300)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_DOFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x151BC9A0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_FOCUSNEXTINDIRECTION_OFFSET UNITYSDK_OFFSET(0x151BC7F0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETFOCUSABLEPARENTFORPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0x151BC4A0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETLEAFFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151B7F40)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETRETARGETEDFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151BD080)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151B7DC0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSRING_OFFSET UNITYSDK_OFFSET(0x151BDA00)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_IMGUIKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x151BC110)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GRABFOCUS_OFFSET UNITYSDK_OFFSET(0x151BCEA0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0x151BC550)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISLOCALELEMENT_OFFSET UNITYSDK_OFFSET(0x151BC940)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISPENDINGFOCUS_OFFSET UNITYSDK_OFFSET(0x151BD490)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_PROCESSPENDINGFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0x151BC980)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_REEVALUATEFOCUS_OFFSET UNITYSDK_OFFSET(0x151BD880)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_RELEASEFOCUS_OFFSET UNITYSDK_OFFSET(0x151BCCD0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SETFOCUSTOLASTFOCUSEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151BC650)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_IMGUIKEYBOARDCONTROL_OFFSET UNITYSDK_OFFSET(0x151BD9F0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_SELECTEDTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x151BC3F0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUSONEVENT_OFFSET UNITYSDK_OFFSET(0x151BD540)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_1_OFFSET UNITYSDK_OFFSET(0x151BD210)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_OFFSET UNITYSDK_OFFSET(0x151B4C10)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SYNCIMGUIFOCUS_OFFSET UNITYSDK_OFFSET(0x151BC6C0)
#define UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x151BDA10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FocusController_TypeDefinitionIndex = 48533;

	class FocusController : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::IFocusRing* _focusRing_k__BackingField; // 0x10
		::UnityEngine::UIElements::TextElement* m_SelectedTextElement; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* m_FocusedElements; // 0x20
		::UnityEngine::UIElements::Focusable* m_LastFocusedElement; // 0x28
		::UnityEngine::UIElements::Focusable* m_LastPendingFocusedElement; // 0x30
		::System::Int32 m_PendingFocusCount; // 0x38
		::System::Int32 _imguiKeyboardControl_k__BackingField; // 0x3C

		::System::Void _ctor(::UnityEngine::UIElements::IFocusRing* E6C2AC61F2F3EC69)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IFocusRing*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER__CTOR_OFFSET))(this, E6C2AC61F2F3EC69);
		}

		::System::Int32 get_imguiKeyboardControl()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_IMGUIKEYBOARDCONTROL_OFFSET))(this);
		}

		::System::Void AboutToGrabFocus(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884, ::UnityEngine::UIElements::Focusable* F26A2581BA596DAD, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTOGRABFOCUS_OFFSET))(this, B2AB9DFDDAFC0884, F26A2581BA596DAD, EB43923D60F530A4, F6B8B0BF48D233A7);
		}

		::System::Void BlurLastFocusedElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_BLURLASTFOCUSEDELEMENT_OFFSET))(this);
		}

		::System::Boolean GetFocusableParentForPointerEvent(::UnityEngine::UIElements::Focusable* A729875DF9D84702, ::UnityEngine::UIElements::Focusable*& FF95AF117CC73E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETFOCUSABLEPARENTFORPOINTEREVENT_OFFSET))(this, A729875DF9D84702, FF95AF117CC73E54);
		}

		::System::Void SetFocusToLastFocusedElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SETFOCUSTOLASTFOCUSEDELEMENT_OFFSET))(this);
		}

		::System::Void SyncIMGUIFocus(::System::Int32 F3F13E7A9C6D3979, ::UnityEngine::UIElements::Focusable* A8C4502E56CFBE7F, ::System::Boolean F68488F43DDCF108)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::UIElements::Focusable*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SYNCIMGUIFOCUS_OFFSET))(this, F3F13E7A9C6D3979, A8C4502E56CFBE7F, F68488F43DDCF108);
		}

		::UnityEngine::UIElements::Focusable* FocusNextInDirection(::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID, ::UnityEngine::UIElements::FocusChangeDirection*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_FOCUSNEXTINDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Boolean IsFocused(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISFOCUSED_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void ProcessPendingFocusChange(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_PROCESSPENDINGFOCUSCHANGE_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void SwitchFocus(::UnityEngine::UIElements::Focusable* F1A9A8BDFA67CB59, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4, ::System::Boolean B937A9CAF7AB3697, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, ::System::Boolean, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_OFFSET))(this, F1A9A8BDFA67CB59, EB43923D60F530A4, B937A9CAF7AB3697, F6B8B0BF48D233A7);
		}

		::UnityEngine::UIElements::Focusable* GetLeafFocusedElement()
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETLEAFFOCUSEDELEMENT_OFFSET))(this);
		}

		::UnityEngine::UIElements::Focusable* get_focusedElement()
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSEDELEMENT_OFFSET))(this);
		}

		::System::Boolean IsLocalElement(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISLOCALELEMENT_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void set_selectedTextElement(::UnityEngine::UIElements::TextElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_SELECTEDTEXTELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::Focusable* GetRetargetedFocusedElement(::UnityEngine::UIElements::VisualElement* ADF5F65BD0B41B86)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GETRETARGETEDFOCUSEDELEMENT_OFFSET))(this, ADF5F65BD0B41B86);
		}

		::System::Void SwitchFocus_1(::UnityEngine::UIElements::Focusable* F1A9A8BDFA67CB59, ::System::Boolean B937A9CAF7AB3697, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::System::Boolean, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUS_1_OFFSET))(this, F1A9A8BDFA67CB59, B937A9CAF7AB3697, F6B8B0BF48D233A7);
		}

		::System::Void DoFocusChange(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_DOFOCUSCHANGE_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void GrabFocus(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884, ::UnityEngine::UIElements::Focusable* F26A2581BA596DAD, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4, ::System::Boolean B937A9CAF7AB3697, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, ::System::Boolean, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GRABFOCUS_OFFSET))(this, B2AB9DFDDAFC0884, F26A2581BA596DAD, EB43923D60F530A4, B937A9CAF7AB3697, F6B8B0BF48D233A7);
		}

		::System::Void Blur(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884, ::System::Boolean B937A9CAF7AB3697, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::System::Boolean, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_BLUR_OFFSET))(this, B2AB9DFDDAFC0884, B937A9CAF7AB3697, F6B8B0BF48D233A7);
		}

		::System::Void AboutToReleaseFocus(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884, ::UnityEngine::UIElements::Focusable* ED927EBE4FE6BD4C, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ABOUTTORELEASEFOCUS_OFFSET))(this, B2AB9DFDDAFC0884, ED927EBE4FE6BD4C, EB43923D60F530A4, F6B8B0BF48D233A7);
		}

		::System::Void SwitchFocusOnEvent(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SWITCHFOCUSONEVENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Boolean IsPendingFocus(::UnityEngine::UIElements::Focusable* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_ISPENDINGFOCUS_OFFSET))(this, F90DB48AA708249E);
		}

		::System::Void ReleaseFocus(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884, ::UnityEngine::UIElements::Focusable* ED927EBE4FE6BD4C, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_RELEASEFOCUS_OFFSET))(this, B2AB9DFDDAFC0884, ED927EBE4FE6BD4C, EB43923D60F530A4, F6B8B0BF48D233A7);
		}

		::System::Void ReevaluateFocus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_REEVALUATEFOCUS_OFFSET))(this);
		}

		::System::Void set_imguiKeyboardControl(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_SET_IMGUIKEYBOARDCONTROL_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::IFocusRing* get_focusRing()
		{
			return ((::UnityEngine::UIElements::IFocusRing*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FOCUSCONTROLLER_GET_FOCUSRING_OFFSET))(this);
		}
	};
}
