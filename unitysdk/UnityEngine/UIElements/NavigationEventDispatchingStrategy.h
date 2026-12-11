#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15277EC0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15277CF0)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x15277EB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationEventDispatchingStrategy_TypeDefinitionIndex = 49144;

	class NavigationEventDispatchingStrategy : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY__CTOR_OFFSET))(this);
		}

		::System::Void DispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET))(this, E69733F733EB6B08, F67408ECACB668A2);
		}

		::System::Boolean CanDispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONEVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
