#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT64ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E9820)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt64Array_TypeDefinitionIndex = 15193;

	class ConfigVarInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT64ARRAY__CTOR_OFFSET))(this);
		}
	};
}
