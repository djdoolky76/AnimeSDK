#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::UIElements { class DefaultEventSystem; }

#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCECONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151B7FC0)
#define UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x151B7E80)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DefaultEventSystem_FocusBasedEventSequenceContext_TypeDefinitionIndex = 48500;

	struct alignas(8) DefaultEventSystem_FocusBasedEventSequenceContext
	{
		::UnityEngine::UIElements::DefaultEventSystem* es; // 0x10

		::System::Void _ctor(::UnityEngine::UIElements::DefaultEventSystem* F68DD1AC3E4D94F0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DefaultEventSystem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCECONTEXT__CTOR_OFFSET))(this, F68DD1AC3E4D94F0);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DEFAULTEVENTSYSTEM_FOCUSBASEDEVENTSEQUENCECONTEXT_DISPOSE_OFFSET))(this);
		}
	};
}
