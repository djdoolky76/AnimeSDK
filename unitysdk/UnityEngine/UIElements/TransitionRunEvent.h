#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x15282C30)
#define UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15282BF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionRunEvent_TypeDefinitionIndex = 49172;

	class TransitionRunEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONRUNEVENT__CCTOR_OFFSET))();
		}
	};
}
