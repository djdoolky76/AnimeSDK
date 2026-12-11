#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15289700)
#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15289400)
#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_SENDEVENTTOTARGET_OFFSET UNITYSDK_OFFSET(0x15289680)
#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_SETBESTTARGETFOREVENT_OFFSET UNITYSDK_OFFSET(0x15289490)
#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_UPDATEELEMENTUNDERPOINTER_OFFSET UNITYSDK_OFFSET(0x15289750)
#define UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x15289A20)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerEventDispatchingStrategy_TypeDefinitionIndex = 49192;

	class PointerEventDispatchingStrategy : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY__CTOR_OFFSET))(this);
		}

		::System::Void DispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET))(this, E69733F733EB6B08, F67408ECACB668A2);
		}

		::System::Boolean CanDispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void SendEventToTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_SENDEVENTTOTARGET_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}

		static ::System::Void UpdateElementUnderPointer(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::UnityEngine::UIElements::VisualElement*& F63D797D5939E788)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::VisualElement*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_UPDATEELEMENTUNDERPOINTER_OFFSET))(E69733F733EB6B08, F67408ECACB668A2, F63D797D5939E788);
		}

		static ::System::Void SetBestTargetForEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTEREVENTDISPATCHINGSTRATEGY_SETBESTTARGETFOREVENT_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}
	};
}
