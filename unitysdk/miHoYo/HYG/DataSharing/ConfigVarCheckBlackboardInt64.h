#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xA42C680)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckBlackboardInt64_TypeDefinitionIndex = 24882;

	class ConfigVarCheckBlackboardInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKBLACKBOARDINT64__CTOR_OFFSET))(this);
		}
	};
}
