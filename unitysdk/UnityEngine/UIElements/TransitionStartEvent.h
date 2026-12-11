#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_TRANSITIONSTARTEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151B4850)
#define UNITYENGINE_UIELEMENTS_TRANSITIONSTARTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x151B4810)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TransitionStartEvent_TypeDefinitionIndex = 48488;

	class TransitionStartEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONSTARTEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TRANSITIONSTARTEVENT__CCTOR_OFFSET))();
		}
	};
}
