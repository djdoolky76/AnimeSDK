#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARINT32ARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xBF28640)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarInt32Array_TypeDefinitionIndex = 11144;

	class ConfigVarInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARINT32ARRAY__CTOR_OFFSET))(this);
		}
	};
}
