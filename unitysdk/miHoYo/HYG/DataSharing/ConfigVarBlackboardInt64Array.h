#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0x8C2F300)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardInt64Array_TypeDefinitionIndex = 2080;

	class ConfigVarBlackboardInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
