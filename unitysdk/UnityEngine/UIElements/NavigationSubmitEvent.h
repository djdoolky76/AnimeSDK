#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x15227A70)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15227A30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationSubmitEvent_TypeDefinitionIndex = 48867;

	class NavigationSubmitEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONSUBMITEVENT__CCTOR_OFFSET))();
		}
	};
}
