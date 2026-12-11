#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class EventDispatcher; }

#define UNITYENGINE_UIELEMENTS_RUNTIMEEVENTDISPATCHER_CREATE_OFFSET UNITYSDK_OFFSET(0x15260BB0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RuntimeEventDispatcher_TypeDefinitionIndex = 49058;

	class RuntimeEventDispatcher : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::EventDispatcher* Create()
		{
			return ((::UnityEngine::UIElements::EventDispatcher*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RUNTIMEEVENTDISPATCHER_CREATE_OFFSET))();
		}
	};
}
