#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EE4B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardUInt64Array_TypeDefinitionIndex = 13441;

	class ConfigVarBlackboardUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDUINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
