#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xD517670)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardInt64_TypeDefinitionIndex = 18968;

	class ConfigVarBlackboardInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT64__CTOR_OFFSET))(this);
		}
	};
}
