#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xBD684F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardString_TypeDefinitionIndex = 10658;

	class ConfigVarBlackboardString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDSTRING__CTOR_OFFSET))(this);
		}
	};
}
