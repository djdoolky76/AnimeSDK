#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARUINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC0D7BB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarUInt64Array_TypeDefinitionIndex = 11527;

	class ConfigVarUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARUINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
