#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DispatchMode.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine::UIElements { class ClickDetector; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IEventDispatchingStrategy; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class PointerDispatchState; }
namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_APPLYDISPATCHINGSTRATEGIES_OFFSET UNITYSDK_OFFSET(0x15289FA0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CLOSEGATE_OFFSET UNITYSDK_OFFSET(0x1528A420)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CREATEFORRUNTIME_OFFSET UNITYSDK_OFFSET(0x1528A1E0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_DISPATCH_OFFSET UNITYSDK_OFFSET(0x1528B220)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_DISPATCHIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1528A1D0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_POINTERSTATE_OFFSET UNITYSDK_OFFSET(0x1528B790)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_HANDLERECURSIVESTATE_OFFSET UNITYSDK_OFFSET(0x1528A430)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_OPENGATE_OFFSET UNITYSDK_OFFSET(0x1528A850)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENTQUEUE_OFFSET UNITYSDK_OFFSET(0x1528A9C0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENT_OFFSET UNITYSDK_OFFSET(0x15289A30)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_SET_PROCESSINGEVENTS_OFFSET UNITYSDK_OFFSET(0x1528B210)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1528ADF0)
#define UNITYENGINE_UIELEMENTS_EVENTDISPATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x1528A230)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventDispatcher_TypeDefinitionIndex = 49196;

	class EventDispatcher : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::UIElements::IEventDispatchingStrategy*>** StaticGet_s_EditorStrategies()
		{
			return (::Il2CppArray<::UnityEngine::UIElements::IEventDispatchingStrategy*>**)Il2CppClass::FromTypeDefinitionIndex(EventDispatcher_TypeDefinitionIndex)->GetStaticField(0x2B598, 2);
		}
		static ::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::Queue_1<::System::Object*>*>** StaticGet_k_EventQueuePool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::Queue_1<::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(EventDispatcher_TypeDefinitionIndex)->GetStaticField(0x2B5A0, 2);
		}
		::UnityEngine::UIElements::ClickDetector* m_ClickDetector; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::IEventDispatchingStrategy*>* m_DispatchingStrategies; // 0x18
		::System::Collections::Generic::Queue_1<::System::Object*>* m_Queue; // 0x20
		::UnityEngine::UIElements::PointerDispatchState* _pointerState_k__BackingField; // 0x28
		::System::UInt32 m_GateCount; // 0x30
		::System::UInt32 m_GateDepth; // 0x34
		::System::Int32 m_DispatchStackFrame; // 0x38
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::EventBase* m_CurrentEvent; // 0x40
		::System::Collections::Generic::Stack_1<::System::Object*>* m_DispatchContexts; // 0x48
		::System::Boolean m_Immediate; // 0x50
		::System::Boolean _processingEvents_k__BackingField; // 0x51

		::System::Void _ctor(::System::Collections::Generic::IList_1<::UnityEngine::UIElements::IEventDispatchingStrategy*>* FB64C97216261678)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::UnityEngine::UIElements::IEventDispatchingStrategy*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER__CTOR_OFFSET))(this, FB64C97216261678);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER__CCTOR_OFFSET))();
		}

		::System::Void ProcessEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENT_OFFSET))(this, E69733F733EB6B08, F67408ECACB668A2);
		}

		::System::Boolean get_dispatchImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_DISPATCHIMMEDIATELY_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::EventDispatcher* CreateForRuntime(::System::Collections::Generic::IList_1<::UnityEngine::UIElements::IEventDispatchingStrategy*>* FB64C97216261678)
		{
			return ((::UnityEngine::UIElements::EventDispatcher*(*)(::System::Collections::Generic::IList_1<::UnityEngine::UIElements::IEventDispatchingStrategy*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CREATEFORRUNTIME_OFFSET))(FB64C97216261678);
		}

		::System::Void CloseGate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_CLOSEGATE_OFFSET))(this);
		}

		::System::Boolean HandleRecursiveState(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_HANDLERECURSIVESTATE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OpenGate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_OPENGATE_OFFSET))(this);
		}

		::System::Void set_processingEvents(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_SET_PROCESSINGEVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessEventQueue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_PROCESSEVENTQUEUE_OFFSET))(this);
		}

		::System::Void ApplyDispatchingStrategies(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Boolean ADB0B4F0B7C6B8AF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_APPLYDISPATCHINGSTRATEGIES_OFFSET))(this, E69733F733EB6B08, F67408ECACB668A2, ADB0B4F0B7C6B8AF);
		}

		::System::Void Dispatch(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::UnityEngine::UIElements::DispatchMode F6B8B0BF48D233A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::DispatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_DISPATCH_OFFSET))(this, E69733F733EB6B08, F67408ECACB668A2, F6B8B0BF48D233A7);
		}

		::UnityEngine::UIElements::PointerDispatchState* get_pointerState()
		{
			return ((::UnityEngine::UIElements::PointerDispatchState*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTDISPATCHER_GET_POINTERSTATE_OFFSET))(this);
		}
	};
}
