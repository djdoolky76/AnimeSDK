#pragma once
#include "unitysdk/unitysdk.h"

#define TMPRO_TMP_DROPDOWN_DROPDOWNSHOWHIDEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F86D90)

namespace TMPro
{
	inline static constexpr unsigned int TMP_Dropdown_DropdownShowHideEvent_TypeDefinitionIndex = 55698;

	class TMP_Dropdown_DropdownShowHideEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TMPRO_TMP_DROPDOWN_DROPDOWNSHOWHIDEEVENT__CTOR_OFFSET))(this);
		}
	};
}
