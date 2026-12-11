#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/InvokePolicy.h"
#include "unitysdk/UnityEngine/UIElements/PointerManipulator.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/UIElements/TimerState.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class MouseCaptureOutEvent; }
namespace UnityEngine::UIElements { class MouseDownEvent; }
namespace UnityEngine::UIElements { class MouseMoveEvent; }
namespace UnityEngine::UIElements { class MouseUpEvent; }
namespace UnityEngine::UIElements { class PointerCancelEvent; }
namespace UnityEngine::UIElements { class PointerCaptureOutEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }

#define UNITYENGINE_UIELEMENTS_CLICKABLE_ADD_CLICKEDWITHEVENTINFO_OFFSET UNITYSDK_OFFSET(0x152F2C20)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ADD_CLICKED_OFFSET UNITYSDK_OFFSET(0x15307810)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_CONTAINSPOINTER_OFFSET UNITYSDK_OFFSET(0x153059F0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_GET_ACCEPTCLICKSIFDISABLED_OFFSET UNITYSDK_OFFSET(0x15306E70)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x15306A40)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_GET_INVOKEPOLICY_OFFSET UNITYSDK_OFFSET(0x15306A30)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_GET_LASTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x15305C50)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_INVOKE_OFFSET UNITYSDK_OFFSET(0x15305A80)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ISNOTMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x15305C00)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ISREPEATABLE_OFFSET UNITYSDK_OFFSET(0x153059D0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSECAPTUREOUT_OFFSET UNITYSDK_OFFSET(0x15307870)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEDOWN_OFFSET UNITYSDK_OFFSET(0x15305C60)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEMOVE_OFFSET UNITYSDK_OFFSET(0x153076B0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEUP_OFFSET UNITYSDK_OFFSET(0x15306E80)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERCANCEL_OFFSET UNITYSDK_OFFSET(0x15305D00)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERCAPTUREOUT_OFFSET UNITYSDK_OFFSET(0x15307BB0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x153078F0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x15305AD0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x153068D0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_ONTIMER_OFFSET UNITYSDK_OFFSET(0x15305870)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSCANCELEVENT_OFFSET UNITYSDK_OFFSET(0x153079F0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x15306A60)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x153065D0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSUPEVENT_OFFSET UNITYSDK_OFFSET(0x153066A0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x15306FB0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_REMOVE_CLICKEDWITHEVENTINFO_OFFSET UNITYSDK_OFFSET(0x152F1500)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_REMOVE_CLICKED_OFFSET UNITYSDK_OFFSET(0x15305BA0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_SET_ACCEPTCLICKSIFDISABLED_OFFSET UNITYSDK_OFFSET(0x15306580)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x15305CF0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_SET_LASTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x15306A50)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_SIMULATESINGLECLICK_OFFSET UNITYSDK_OFFSET(0x15307C50)
#define UNITYENGINE_UIELEMENTS_CLICKABLE_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x15305E30)
#define UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x153079C0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x152E4F60)
#define UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_OFFSET UNITYSDK_OFFSET(0x153076F0)
#define UNITYENGINE_UIELEMENTS_CLICKABLE__SIMULATESINGLECLICK_B__43_0_OFFSET UNITYSDK_OFFSET(0x15306E00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Clickable_TypeDefinitionIndex = 49446;

	class Clickable : public ::UnityEngine::UIElements::PointerManipulator
	{
	public:
		::System::Action_1<::UnityEngine::UIElements::EventBase*>* clickedWithEventInfo; // 0x38
		::System::Action* clicked; // 0x40
		::System::Int64 m_Delay; // 0x48
		::System::Int64 m_Interval; // 0x50
		::System::Boolean _active_k__BackingField; // 0x58
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 _lastMousePosition_k__BackingField; // 0x5C
		::System::Int32 m_ActivePointerId; // 0x64
		::System::Boolean m_AcceptClicksIfDisabled; // 0x68
		::System::Byte _padding1[0x7];
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_Repeater; // 0x70

		::System::Void _ctor(::System::Action* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void _ctor_1(::System::Action* FB24A3D5CE80D662, ::System::Int64 E88D248FCFA01754, ::System::Int64 A464EDA5FEB20ECB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_1_OFFSET))(this, FB24A3D5CE80D662, E88D248FCFA01754, A464EDA5FEB20ECB);
		}

		::System::Void _ctor_2(::System::Action_1<::UnityEngine::UIElements::EventBase*>* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::EventBase*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE__CTOR_2_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void OnTimer(::UnityEngine::UIElements::TimerState E24130D320F54C13)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TimerState))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONTIMER_OFFSET))(this, E24130D320F54C13);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void remove_clicked(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_REMOVE_CLICKED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsNotMouseEvent(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ISNOTMOUSEEVENT_OFFSET))(F8D25C26F55D96DB);
		}

		::UnityEngine::Vector2 get_lastMousePosition()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_GET_LASTMOUSEPOSITION_OFFSET))(this);
		}

		::System::Void OnMouseDown(::UnityEngine::UIElements::MouseDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void set_active(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_SET_ACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerCancel(::UnityEngine::UIElements::PointerCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERCANCEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean IsRepeatable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ISREPEATABLE_OFFSET))(this);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void set_acceptClicksIfDisabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_SET_ACCEPTCLICKSIFDISABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_clickedWithEventInfo(::System::Action_1<::UnityEngine::UIElements::EventBase*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::EventBase*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_REMOVE_CLICKEDWITHEVENTINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessMoveEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::Vector2 B054E8E6430BB0A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSMOVEEVENT_OFFSET))(this, E69733F733EB6B08, B054E8E6430BB0A7);
		}

		::System::Void ProcessUpEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::Vector2 B054E8E6430BB0A7, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSUPEVENT_OFFSET))(this, E69733F733EB6B08, B054E8E6430BB0A7, F8D25C26F55D96DB);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::InvokePolicy get_invokePolicy()
		{
			return ((::UnityEngine::UIElements::InvokePolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_GET_INVOKEPOLICY_OFFSET))(this);
		}

		::System::Boolean get_active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_GET_ACTIVE_OFFSET))(this);
		}

		::System::Void set_lastMousePosition(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_SET_LASTMOUSEPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessDownEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::Vector2 B054E8E6430BB0A7, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSDOWNEVENT_OFFSET))(this, E69733F733EB6B08, B054E8E6430BB0A7, F8D25C26F55D96DB);
		}

		::System::Void _SimulateSingleClick_b__43_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE__SIMULATESINGLECLICK_B__43_0_OFFSET))(this);
		}

		::System::Boolean ContainsPointer(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_CONTAINSPOINTER_OFFSET))(this, F8D25C26F55D96DB);
		}

		::System::Boolean get_acceptClicksIfDisabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_GET_ACCEPTCLICKSIFDISABLED_OFFSET))(this);
		}

		::System::Void OnMouseUp(::UnityEngine::UIElements::MouseUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Invoke(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_INVOKE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Void OnMouseMove(::UnityEngine::UIElements::MouseMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSEMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void add_clicked(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ADD_CLICKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMouseCaptureOut(::UnityEngine::UIElements::MouseCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONMOUSECAPTUREOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ProcessCancelEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_PROCESSCANCELEVENT_OFFSET))(this, E69733F733EB6B08, F8D25C26F55D96DB);
		}

		::System::Void OnPointerCaptureOut(::UnityEngine::UIElements::PointerCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ONPOINTERCAPTUREOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void add_clickedWithEventInfo(::System::Action_1<::UnityEngine::UIElements::EventBase*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::EventBase*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_ADD_CLICKEDWITHEVENTINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SimulateSingleClick(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::System::Int32 F9ECB18276E254E1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CLICKABLE_SIMULATESINGLECLICK_OFFSET))(this, E69733F733EB6B08, F9ECB18276E254E1);
		}
	};
}
