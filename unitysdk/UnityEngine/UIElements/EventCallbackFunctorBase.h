#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/CallbackPhase.h"
#include "unitysdk/UnityEngine/UIElements/InvokePolicy.h"
#include "unitysdk/UnityEngine/UIElements/PropagationPhase.h"

#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_INVOKEPOLICY_OFFSET UNITYSDK_OFFSET(0x15211480)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x15211470)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_PHASEMATCHES_OFFSET UNITYSDK_OFFSET(0x15211440)
#define UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x15211490)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int EventCallbackFunctorBase_TypeDefinitionIndex = 48839;

	class EventCallbackFunctorBase : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::CallbackPhase _phase_k__BackingField; // 0x10
		::UnityEngine::UIElements::InvokePolicy _invokePolicy_k__BackingField; // 0x14

		::System::Void _ctor(::UnityEngine::UIElements::CallbackPhase A141A71F2C4423C9, ::UnityEngine::UIElements::InvokePolicy AB297E4157845A46)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CallbackPhase, ::UnityEngine::UIElements::InvokePolicy))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE__CTOR_OFFSET))(this, A141A71F2C4423C9, AB297E4157845A46);
		}

		::System::Boolean PhaseMatches(::UnityEngine::UIElements::PropagationPhase AE8581FFAAEC881F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::PropagationPhase))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_PHASEMATCHES_OFFSET))(this, AE8581FFAAEC881F);
		}

		::UnityEngine::UIElements::CallbackPhase get_phase()
		{
			return ((::UnityEngine::UIElements::CallbackPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_PHASE_OFFSET))(this);
		}

		::UnityEngine::UIElements::InvokePolicy get_invokePolicy()
		{
			return ((::UnityEngine::UIElements::InvokePolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_EVENTCALLBACKFUNCTORBASE_GET_INVOKEPOLICY_OFFSET))(this);
		}
	};
}
