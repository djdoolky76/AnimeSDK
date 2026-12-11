#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C7820)
#define UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151C77E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionEndEvent_TypeDefinitionIndex = 48564;

	class TransitionEndEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONENDEVENT__CCTOR_OFFSET))();
		}
	};
}
