#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Events/UnityEvent.h"

#define TMPRO_TMP_DROPDOWN_DROPDOWNCLICKEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F86DA0)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Dropdown_DropdownClickEvent_TypeDefinitionIndex = 55697;

	class TMP_Dropdown_DropdownClickEvent : public ::UnityEngine::Events::UnityEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_DROPDOWN_DROPDOWNCLICKEVENT__CTOR_OFFSET))(this);
		}
	};
}
