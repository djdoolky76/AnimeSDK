#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D6E10)
#define UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152D6DD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigationCancelEvent_TypeDefinitionIndex = 49265;

	class NavigationCancelEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATIONCANCELEVENT__CCTOR_OFFSET))();
		}
	};
}
