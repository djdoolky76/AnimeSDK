#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D87D0)
#define UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152D8790)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionCancelEvent_TypeDefinitionIndex = 49278;

	class TransitionCancelEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONCANCELEVENT__CCTOR_OFFSET))();
		}
	};
}
