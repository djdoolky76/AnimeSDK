#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SETTINGSCONDITIONINT32__CTOR_OFFSET UNITYSDK_OFFSET(0xCF31F70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingsConditionInt32_TypeDefinitionIndex = 16852;

	class SettingsConditionInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGSCONDITIONINT32__CTOR_OFFSET))(this);
		}
	};
}
