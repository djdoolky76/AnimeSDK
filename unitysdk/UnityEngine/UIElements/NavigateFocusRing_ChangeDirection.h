#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/FocusChangeDirection.h"

#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_CHANGEDIRECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x151DD180)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigateFocusRing_ChangeDirection_TypeDefinitionIndex = 48623;

	class NavigateFocusRing_ChangeDirection : public ::UnityEngine::UIElements::FocusChangeDirection
	{
	public:
		::System::Void _ctor(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_CHANGEDIRECTION__CTOR_OFFSET))(this, A9C7618D29BF4DC0);
		}
	};
}
