#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SETTINGSCONDITIONSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x88588C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionString_TypeDefinitionIndex = 19415;

	class SettingsConditionString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONSTRING__CTOR_OFFSET))(this);
		}
	};
}
