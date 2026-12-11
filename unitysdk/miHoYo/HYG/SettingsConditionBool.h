#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SETTINGSCONDITIONBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4D2F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionBool_TypeDefinitionIndex = 18780;

	class SettingsConditionBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONBOOL__CTOR_OFFSET))(this);
		}
	};
}
