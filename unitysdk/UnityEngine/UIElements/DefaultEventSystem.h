#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DefaultEventSystem_UpdateMode.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/UIElements/DefaultEventSystem_FocusBasedEventSequenceContext.h"
#include "unitysdk/UnityEngine/PenData.h"
#include "unitysdk/UnityEngine/Touch.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace UnityEngine { class Event; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class DefaultEventSystem_IInput; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { class RuntimePanel; }

#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCE_OFFSET UNITYSDK_OFFSET(0x151B78F0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GETDEFAULTINPUT_OFFSET UNITYSDK_OFFSET(0x151B5D70)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GETRAWMOVEVECTOR_OFFSET UNITYSDK_OFFSET(0x151B6AC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_FOCUSEDPANEL_OFFSET UNITYSDK_OFFSET(0x151B5D60)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x151B5BC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_ISAPPFOCUSED_OFFSET UNITYSDK_OFFSET(0x151B6F20)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_MAKEPENEVENT_OFFSET UNITYSDK_OFFSET(0x151B5160)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_MAKETOUCHEVENT_OFFSET UNITYSDK_OFFSET(0x151B5BE0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_ONFOCUSEVENT_OFFSET UNITYSDK_OFFSET(0x151B6660)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x151B6F50)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSPENEVENTS_OFFSET UNITYSDK_OFFSET(0x151B6390)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSTABEVENT_OFFSET UNITYSDK_OFFSET(0x151B5A60)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0x151B5EF0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SENDIMGUIEVENTS_OFFSET UNITYSDK_OFFSET(0x151B52E0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SENDINPUTEVENTS_OFFSET UNITYSDK_OFFSET(0x151B7920)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SET_FOCUSEDPANEL_OFFSET UNITYSDK_OFFSET(0x151B5200)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SHOULDIGNOREEVENTSONAPPNOTFOCUSED_OFFSET UNITYSDK_OFFSET(0x151B6DA0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SHOULDSENDMOVEFROMINPUT_OFFSET UNITYSDK_OFFSET(0x151B66D0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_UPDATEFOCUSEDPANEL_OFFSET UNITYSDK_OFFSET(0x151B7CA0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_UPDATE_OFFSET UNITYSDK_OFFSET(0x151B6DC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B5CC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x151B5250)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultEventSystem_TypeDefinitionIndex = 48505;

	class DefaultEventSystem : public ::System::Object
	{
	public:
		static ::System::Func_1<::System::Boolean>** StaticGet_IsEditorRemoteConnected()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DefaultEventSystem_TypeDefinitionIndex)->GetStaticField(0x2B1A8, 2);
		}
		::UnityEngine::UIElements::DefaultEventSystem_IInput* m_Input; // 0x10
		::System::String* m_HorizontalAxis; // 0x18
		::System::String* m_VerticalAxis; // 0x20
		::System::String* m_SubmitButton; // 0x28
		::System::String* m_CancelButton; // 0x30
		::System::Single m_InputActionsPerSecond; // 0x38
		::System::Single m_RepeatDelay; // 0x3C
		::System::Boolean m_SendingTouchEvents; // 0x40
		::System::Boolean m_SendingPenEvent; // 0x41
		::System::Byte _padding0[0x6];
		::UnityEngine::Event* m_Event; // 0x48
		::UnityEngine::UIElements::BaseRuntimePanel* m_FocusedPanel; // 0x50
		::UnityEngine::UIElements::BaseRuntimePanel* m_PreviousFocusedPanel; // 0x58
		::UnityEngine::UIElements::Focusable* m_PreviousFocusedElement; // 0x60
		::UnityEngine::EventModifiers m_CurrentModifiers; // 0x68
		::System::Int32 m_LastMousePressButton; // 0x6C
		::System::Single m_NextMousePressTime; // 0x70
		::System::Int32 m_LastMouseClickCount; // 0x74
		::UnityEngine::Vector2 m_LastMousePosition; // 0x78
		::System::Boolean m_MouseProcessedAtLeastOnce; // 0x80
		::System::Byte _padding1[0x3];
		::System::Int32 m_ConsecutiveMoveCount; // 0x84
		::UnityEngine::Vector2 m_LastMoveVector; // 0x88
		::System::Single m_PrevActionTime; // 0x90
		::System::Boolean m_IsMoveFromKeyboard; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::EventBase* MakePenEvent(::UnityEngine::PenData FE9957172542C189, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::PenData, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_MAKEPENEVENT_OFFSET))(FE9957172542C189, E35A5A6B74C76448);
		}

		::System::Void set_focusedPanel(::UnityEngine::UIElements::BaseRuntimePanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseRuntimePanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SET_FOCUSEDPANEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendIMGUIEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SENDIMGUIEVENTS_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::EventBase* MakeTouchEvent(::UnityEngine::Touch E31D467B04D3F241, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::UnityEngine::UIElements::EventBase*(*)(::UnityEngine::Touch, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_MAKETOUCHEVENT_OFFSET))(E31D467B04D3F241, E35A5A6B74C76448);
		}

		::UnityEngine::UIElements::BaseRuntimePanel* get_focusedPanel()
		{
			return ((::UnityEngine::UIElements::BaseRuntimePanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_FOCUSEDPANEL_OFFSET))(this);
		}

		::UnityEngine::UIElements::DefaultEventSystem_IInput* get_input()
		{
			return ((::UnityEngine::UIElements::DefaultEventSystem_IInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_INPUT_OFFSET))(this);
		}

		::System::Boolean ProcessTouchEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSTOUCHEVENTS_OFFSET))(this);
		}

		::System::Boolean ProcessPenEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSPENEVENTS_OFFSET))(this);
		}

		::System::Void OnFocusEvent(::UnityEngine::UIElements::RuntimePanel* F67408ECACB668A2, ::UnityEngine::UIElements::FocusEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::RuntimePanel*, ::UnityEngine::UIElements::FocusEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_ONFOCUSEVENT_OFFSET))(this, F67408ECACB668A2, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::DefaultEventSystem_IInput* GetDefaultInput()
		{
			return ((::UnityEngine::UIElements::DefaultEventSystem_IInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GETDEFAULTINPUT_OFFSET))(this);
		}

		::System::Boolean ShouldSendMoveFromInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SHOULDSENDMOVEFROMINPUT_OFFSET))(this);
		}

		::System::Boolean ShouldIgnoreEventsOnAppNotFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SHOULDIGNOREEVENTSONAPPNOTFOCUSED_OFFSET))(this);
		}

		::System::Void Update(::UnityEngine::UIElements::DefaultEventSystem_UpdateMode E655967083B38AF9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem_UpdateMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_UPDATE_OFFSET))(this, E655967083B38AF9);
		}

		::System::Boolean get_isAppFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GET_ISAPPFOCUSED_OFFSET))(this);
		}

		::System::Void ProcessMouseEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSMOUSEEVENTS_OFFSET))(this);
		}

		::System::Void SendInputEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_SENDINPUTEVENTS_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetRawMoveVector()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_GETRAWMOVEVECTOR_OFFSET))(this);
		}

		::System::Void UpdateFocusedPanel(::UnityEngine::UIElements::BaseRuntimePanel* E3C82ED1B12349DC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseRuntimePanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_UPDATEFOCUSEDPANEL_OFFSET))(this, E3C82ED1B12349DC);
		}

		::System::Void ProcessTabEvent(::UnityEngine::Event* E0AE31CDB5AC59D6, ::UnityEngine::EventModifiers E35A5A6B74C76448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*, ::UnityEngine::EventModifiers))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_PROCESSTABEVENT_OFFSET))(this, E0AE31CDB5AC59D6, E35A5A6B74C76448);
		}

		::UnityEngine::UIElements::DefaultEventSystem_FocusBasedEventSequenceContext FocusBasedEventSequence()
		{
			return ((::UnityEngine::UIElements::DefaultEventSystem_FocusBasedEventSequenceContext(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCE_OFFSET))(this);
		}
	};
}
