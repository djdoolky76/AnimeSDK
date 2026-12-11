#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x9BF3950)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardInt32_TypeDefinitionIndex = 22427;

	class ConfigVarBlackboardInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT32__CTOR_OFFSET))(this);
		}
	};
}
