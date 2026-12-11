#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/CallbackPhase.h"

namespace System { class Delegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class EventCallbackFunctorBase; }

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADDRANGE_OFFSET UNITYSDK_OFFSET(0x153014A0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADD_OFFSET UNITYSDK_OFFSET(0x153012C0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x15301380)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CONTAINS_OFFSET UNITYSDK_OFFSET(0x15301160)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_FIND_OFFSET UNITYSDK_OFFSET(0x15301050)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_BUBBLEUPCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x15301240)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x15301190)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x153011C0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_TRICKLEDOWNCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x15301180)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_REMOVE_OFFSET UNITYSDK_OFFSET(0x15300EE0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_BUBBLEUPCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x153011B0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_TRICKLEDOWNCALLBACKCOUNT_OFFSET UNITYSDK_OFFSET(0x15301490)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x153013E0)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x15301250)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCallbackList_TypeDefinitionIndex = 49417;

	class EventCallbackList : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::EventCallbackFunctorBase*>* m_List; // 0x10
		::System::Int32 _trickleDownCallbackCount_k__BackingField; // 0x18
		::System::Int32 _bubbleUpCallbackCount_k__BackingField; // 0x1C

		::System::Void _ctor(::UnityEngine::UIElements::EventCallbackList* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventCallbackList*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST__CTOR_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Remove(::System::Int64 E5CB23413E63FBF4, ::System::Delegate* B3D271288425E9AB, ::UnityEngine::UIElements::CallbackPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Delegate*, ::UnityEngine::UIElements::CallbackPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_REMOVE_OFFSET))(this, E5CB23413E63FBF4, B3D271288425E9AB, A141A71F2C4423C9);
		}

		::UnityEngine::UIElements::EventCallbackFunctorBase* Find(::System::Int64 E5CB23413E63FBF4, ::System::Delegate* B3D271288425E9AB, ::UnityEngine::UIElements::CallbackPhase A141A71F2C4423C9)
		{
			return ((::UnityEngine::UIElements::EventCallbackFunctorBase*(*)(::PVOID, ::System::Int64, ::System::Delegate*, ::UnityEngine::UIElements::CallbackPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_FIND_OFFSET))(this, E5CB23413E63FBF4, B3D271288425E9AB, A141A71F2C4423C9);
		}

		::System::Boolean Contains(::System::Int64 E5CB23413E63FBF4, ::System::Delegate* B3D271288425E9AB, ::UnityEngine::UIElements::CallbackPhase A141A71F2C4423C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int64, ::System::Delegate*, ::UnityEngine::UIElements::CallbackPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CONTAINS_OFFSET))(this, E5CB23413E63FBF4, B3D271288425E9AB, A141A71F2C4423C9);
		}

		::System::Int32 get_trickleDownCallbackCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_TRICKLEDOWNCALLBACKCOUNT_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_bubbleUpCallbackCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_BUBBLEUPCALLBACKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::EventCallbackFunctorBase* get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::UnityEngine::UIElements::EventCallbackFunctorBase*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Int32 get_bubbleUpCallbackCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_GET_BUBBLEUPCALLBACKCOUNT_OFFSET))(this);
		}

		::System::Void Add(::UnityEngine::UIElements::EventCallbackFunctorBase* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventCallbackFunctorBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADD_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_CLEAR_OFFSET))(this);
		}

		::System::Void set_trickleDownCallbackCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_SET_TRICKLEDOWNCALLBACKCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddRange(::UnityEngine::UIElements::EventCallbackList* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventCallbackList*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKLIST_ADDRANGE_OFFSET))(this, E35136D3F9C59332);
		}
	};
}
